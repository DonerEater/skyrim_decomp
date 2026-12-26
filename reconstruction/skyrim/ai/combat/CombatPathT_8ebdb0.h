// Source exposure: mixed (the image's run-time type information; the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; twin of 0x8eba70 (skyrim/ai/combat/CombatPathT_8eba70)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyLand_8ebdb0: EXE_RTTI STANDIN; the class named before the suffix
// unk128, unk12C, unk138, unk140: GUESS(low)
#pragma once

#include "CombatPathT_8ea590.h"
#include "CombatPathT_8eba70.h"
#include "../../../generated/crashlogger_pdb/types/NiPoint3.h"

// The merged unit PathingRequestFlyLand_4f6d00 defines this constructor, but its header declares a PathingRequestFly of its own,
// not based on the merged BSPathingRequest used here and without the engine heap's allocation, so the two cannot be included together.
class PathingRequestFlyLand_8ebdb0 : public PathingRequestFly
{
public:
    PathingRequestFlyLand_8ebdb0();  // callee at 0x4f6d00

    std::uint32_t unk128;  // 128
    NiPoint3 unk12C;       // 12C
    std::uint64_t unk138;  // 138
    std::uint8_t unk140;   // 140
};
static_assert(sizeof(PathingRequestFlyLand_8ebdb0) == 0x148, "the allocation size the function requests");
