// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCollisionFilter.h, project views and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xba6020 hkpGroupCollisionFilter::EnableGroups
// Adapted bodies: none
#include "hkpGroupCollisionFilter_ba6020.h"

// For two sets of groups, sets the bits of each set in the words of all groups of the other set. When both sets are
// empty, sets the flag for objects without a group instead.
void hkpGroupCollisionFilter::EnableGroups(std::uint32_t a_groupsA, std::uint32_t a_groupsB)
{
    if (a_groupsA == 0 && a_groupsB == 0) {
        acceptsUngrouped = true;
        return;
    }
    for (std::int32_t i = 0; i < kGroupCount; ++i) {
        if (a_groupsA & (1 << i)) {
            groupMasks[i] |= a_groupsB;
        }
        if (a_groupsB & (1 << i)) {
            groupMasks[i] |= a_groupsA;
        }
    }
}
