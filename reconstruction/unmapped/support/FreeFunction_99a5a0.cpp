// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x99a5a0 Function99a5a0
// Adapted bodies: none.
#include "FreeFunction_99a5a0.h"

// Find the first and last active entries and check whether their parent chains reach the same root node.
bool Function99a5a0(const EntryArray_99a5a0* entries)
{
    Node_99a5a0* first = nullptr;
    Node_99a5a0* last = nullptr;

    if (entries != nullptr) {
        for (EntryIterator_99a5a0 it = entries->begin(); it != entries->end(); ++it) {
            if (it->active != 0u) {
                if (first == nullptr) {
                    first = it->node;
                }
                last = it->node;
            }
        }

        if (first != nullptr && last != nullptr) {
            while (GetParent_99a5a0(first) != nullptr) {
                first = GetParent_99a5a0(first);
            }
            while (GetParent_99a5a0(last) != nullptr) {
                last = GetParent_99a5a0(last);
            }
            return first == last;
        }
    }

    return true;
}
