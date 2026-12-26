// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; twin of 0x8eba70 (skyrim/ai/combat/CombatPathT_8eba70)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyAction_8ec400: EXE_RTTI STANDIN; the class named before the suffix
// PathingRequestFlyAction_8ec400::PathingRequestFlyAction_8ec400: CRASHLOGGER_PDB(59818@2026.10.24)
// unk128, unk130, unk134, unk138, unk140, unk148, unk150, unk158, unk15C: GUESS(low)
#pragma once

#include "CombatPathT_8ea590.h"
#include "CombatPathT_8eba70.h"

// The merged definitions of PathingRequestFlyAction have no allocation from the engine heap, which the merged BSPathingRequest
// used here has.
class PathingRequestFlyAction_8ec400 : public PathingRequestFly
{
public:
    PathingRequestFlyAction_8ec400();  // callee at 0x4f58b0

    std::uint64_t unk128;  // 128
    float unk130;          // 130
    float unk134;          // 134
    float unk138;          // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint8_t unk158;   // 158
    std::uint32_t unk15C;  // 15C
};
static_assert(sizeof(PathingRequestFlyAction_8ec400) == 0x160, "the allocation size the function requests");
