// Source exposure: mixed (the included merged header; CommonLibSSE-NG names; 2013 symbol map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its Add and the smart pointer are those of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; twin of 0x4df1f0 (unmapped/support/BSTArray_4df1f0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationCallback9b1290, unk04, unk08, unk10: GUESS(low) STANDIN; the program's name for the element type is not known
#pragma once

#include "../../skyrim_shared/pathfinding/BSNavmesh_11df2c0.h"

// What several callback lists of SkyrimScript::Internal::AnimationCallbacks share: the count comes first.
struct AnimationCallback9b1290 : public BSIntrusiveRefCounted
{
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    void* unk10;          // 10; a counted object that is released with this one
};
static_assert(sizeof(AnimationCallback9b1290) == 0x18, "the size its creator allocates");
