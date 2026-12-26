// Source exposure: mixed (the image's run-time type information; the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; twin of 0x8eba70 (skyrim/ai/combat/CombatPathT_8eba70)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyHover_8ec0d0: EXE_RTTI STANDIN; the class named before the suffix
// unk128, unk12C, unk130, unk138, unk148: GUESS(low)
#pragma once

#include "CombatPathT_8ea590.h"
#include "CombatPathT_8eba70.h"

// The merged definitions of PathingRequestFlyHover have no allocation from the engine heap, which the merged BSPathingRequest
// used here has.
class PathingRequestFlyHover_8ec0d0 : public PathingRequestFly
{
public:
    PathingRequestFlyHover_8ec0d0();  // callee at 0x4f60c0

    float unk128;            // 128
    float unk12C;            // 12C
    float unk130;            // 130
    std::uint64_t unk138[2]; // 138; the storage of an engine array
    std::uint64_t unk148;    // 148; its size
};
static_assert(sizeof(PathingRequestFlyHover_8ec0d0) == 0x150, "the allocation size the function requests");
