// Source exposure: mixed (community declarations of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SortedActorArray766a00, Insert, FindSlot, ActorHandle766a00, value, a_value, a_origin, a_found, capacity, unk0C, count, InsertSlot, ArrayCount766a00, a_functor, a_data, a_capacity, a_index, a_elementSize, kNoSlot: GUESS(low); guess: 0x764fd0 looks up both actor handles and compares their distances to the point, so the array is sorted by distance
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, ArrayBase76af90, CopyRange, owner: from PlayerCharacter_76af90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "PlayerCharacter_76af90.h"

struct NiPoint3;

struct ActorHandle766a00
{
    std::uint32_t value;  // 00
};

// Actor handles in the order of their distance to a point.
class SortedActorArray766a00
{
public:
    static constexpr std::int32_t kNoSlot = -1;

    void Insert(const ActorHandle766a00& a_value, const NiPoint3& a_origin);  // compared: 0x766a00

    // Where the handle belongs, or kNoSlot.
    std::int32_t FindSlot(const ActorHandle766a00& a_value, const NiPoint3& a_origin, bool& a_found) const;  // compared callee: 0x764fd0

    void*           data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    ArrayBase76af90 base;      // 10
};
static_assert(offsetof(SortedActorArray766a00, base) == 0x10, "SortedActorArray766a00::base offset");
