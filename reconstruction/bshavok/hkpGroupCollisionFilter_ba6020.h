// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCollisionFilter.h, project views and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGroupCollisionFilter: EXE_RTTI STANDIN; only the members that the compared code uses are declared
// EnableGroups, acceptsUngrouped, groupMasks, a_groupsA, a_groupsB: GUESS(low)
// kGroupCount: GUESS(low); the number of entries that the loop visits
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionFilter.h"

// A filter with one word per collision group; each bit of a word presumably allows collisions with one
// other group. The group check of the class (0xba60c0) answers with the flag when an object has no group.
class hkpGroupCollisionFilter : public hkpCollisionFilter
{
public:
    static constexpr std::int32_t kGroupCount = 32;

    void EnableGroups(std::uint32_t a_groupsA, std::uint32_t a_groupsB);  // compared: 0xba6020

    bool          acceptsUngrouped;         // 48
    std::uint32_t groupMasks[kGroupCount];  // 4C
};
static_assert(offsetof(hkpGroupCollisionFilter, acceptsUngrouped) == 0x48, "acceptsUngrouped offset");
static_assert(offsetof(hkpGroupCollisionFilter, groupMasks) == 0x4C, "groupMasks offset");
