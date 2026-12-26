// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba6760 RecursiveNode_ba6760::~RecursiveNode_ba6760
// Adapted bodies: none
#include "RecursiveNode_ba6760.h"

// Deletes owned entry blocks and child nodes recursively before destroying both pointer arrays.
RecursiveNode_ba6760::~RecursiveNode_ba6760()
{
    if ((entries.capacityAndFlags & 0x80000000U) == 0) {
        for (std::int32_t i = 0; i < entries.size; ++i) {
            if (EntryBlock_ba6760* entry = entries.data[i]) {
                EntryBlock_ba6760::Free(entry);
            }
        }
    }

    if ((children.capacityAndFlags & 0x80000000U) == 0) {
        for (std::int32_t i = 0; i < children.size; ++i) {
            if (RecursiveNode_ba6760* child = children.data[i]) {
                child->~RecursiveNode_ba6760();
                RecursiveNode_ba6760::Free(child);
            }
        }
    }
}
