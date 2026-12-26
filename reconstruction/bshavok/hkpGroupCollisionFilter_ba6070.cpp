// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through hkpCollisionFilter.h, project views and CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the class and the loop follow hkpGroupCollisionFilter::EnableGroups (reconstruction/bshavok/hkpGroupCollisionFilter_ba6020.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT); the base class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xba6070 hkpGroupCollisionFilter::DisableGroups
// Adapted bodies: hkpGroupCollisionFilter::DisableGroups, from hkpGroupCollisionFilter::EnableGroups (reconstruction/bshavok/hkpGroupCollisionFilter_ba6020.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT)
#include "hkpGroupCollisionFilter_ba6070.h"

// For two sets of groups, clears the bits of each set in the words of all groups of the other set. When both sets are
// empty, clears the flag for objects without a group instead.
void hkpGroupCollisionFilter::DisableGroups(std::uint32_t a_groupsA, std::uint32_t a_groupsB)
{
    if (a_groupsA == 0 && a_groupsB == 0) {
        acceptsUngrouped = false;
        return;
    }
    for (std::int32_t i = 0; i < kGroupCount; ++i) {
        if (a_groupsA & (1 << i)) {
            groupMasks[i] &= ~a_groupsB;
        }
        if (a_groupsB & (1 << i)) {
            groupMasks[i] &= ~a_groupsA;
        }
    }
}
