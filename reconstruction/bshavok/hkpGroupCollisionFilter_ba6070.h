// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through hkpCollisionFilter.h, project views and CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the class and the loop follow hkpGroupCollisionFilter::EnableGroups (reconstruction/bshavok/hkpGroupCollisionFilter_ba6020.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT); the base class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGroupCollisionFilter: EXE_RTTI STANDIN; only the members that the compared code uses are declared
// DisableGroups, acceptsUngrouped, groupMasks, a_groupsA, a_groupsB, i: GUESS(low)
// kGroupCount: GUESS(low); the number of entries that the loop visits
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionFilter.h"

// A filter with one word per collision group; each bit of a word presumably allows collisions with one
// other group. The flag presumably answers for objects without a group.
class hkpGroupCollisionFilter : public hkpCollisionFilter
{
public:
    static constexpr std::int32_t kGroupCount = 32;

    void DisableGroups(std::uint32_t a_groupsA, std::uint32_t a_groupsB);  // compared: 0xba6070

    bool          acceptsUngrouped;         // 48
    std::uint32_t groupMasks[kGroupCount];  // 4C
};
static_assert(offsetof(hkpGroupCollisionFilter, acceptsUngrouped) == 0x48, "acceptsUngrouped offset");
static_assert(offsetof(hkpGroupCollisionFilter, groupMasks) == 0x4C, "groupMasks offset");
