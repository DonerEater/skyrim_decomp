// Source exposure: mixed (FO3 sibling; FO4 sibling; FNV sibling; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee2030 NiNode::Functionee2030
// Adapted bodies: none
#include "NiNode_ee2030.h"

// Detaches every child from this node and clears the children array.
void NiNode::Functionee2030()
{
    for (std::uint32_t i = 0; i < children.freeSize; ++i) {
        NiAVObject* child = children.data[i].get();
        if (child) {
            child->parent = nullptr;
            child->parentIndex = -1;
        }
    }
    for (std::uint16_t i = 0; i < children.freeSize; ++i) {
        NiPointer<NiAVObject> empty(nullptr);
        if (children.data[i].get()) {
            children.data[i] = empty.get();
        }
    }
    children.freeSize = 0;
    children.esize = 0;
}
