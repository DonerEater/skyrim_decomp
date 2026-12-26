// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarkBonesBelow, Skeletonbf2a30, Bonebf2a30, parentIndices, bones, bone, parent, unk00, unk08, unk10, unk18, a_skeleton, a_bone, a_marks, a_includeBone: GUESS(low) STANDIN; the layout is the one the function reads
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

struct Bonebf2a30;

// The part of a skeleton that the function reads.
struct Skeletonbf2a30
{
    std::uint64_t         unk00;          // 00
    std::uint64_t         unk08;          // 08
    std::uint64_t         unk10;          // 10
    hkArray<std::int16_t> parentIndices;  // 18, negative for a bone without a parent
    hkArray<Bonebf2a30>   bones;          // 28
};
static_assert(offsetof(Skeletonbf2a30, bones) == 0x28, "bones offset");

// Fills a_marks, one flag for each bone.
void MarkBonesBelow(const Skeletonbf2a30& a_skeleton, std::int32_t a_bone, bool* a_marks, bool a_includeBone);
