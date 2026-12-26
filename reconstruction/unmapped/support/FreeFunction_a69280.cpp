// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa69280 Functiona69280
// Adapted bodies: none.
#include "FreeFunction_a69280.h"

// Collect nodes from each source and update their flag, notifying the owner if any node changed.
bool Functiona69280(Owner_a69280* owner, const SourceArray_a69280* sources, bool flag)
{
    bool changed = false;
    for (std::uint32_t i = 0; i < sources->Size(); ++i) {
        Source_a69280* src = sources->Elements()[i];
        NodeArray_a69280 nodes;
        if (src->CollectNodes(&owner->key10, &nodes) != 0) {
            for (std::uint32_t j = 0; j < nodes.size; ++j) {
                Node_a69280* node = nodes.data[j];
                if (node && node->flagA9 != flag) {
                    node->SetFlag(flag);
                    changed = true;
                }
            }
        }
    }
    if (changed) {
        owner->NotifyChanged();
    }
    return changed;
}
