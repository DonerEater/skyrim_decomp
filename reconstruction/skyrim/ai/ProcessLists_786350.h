// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling named below, with the fields, tests and order the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ProcessLists::RequestHighestDetectionLevelAgainstActor from the cited CC0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:463
// ProcessLists::RequestHighestDetectionLevelAgainstActor: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists, highActorHandles, a_actor, DetectionState, level, unk14, unk15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// a_losCount, actor, candidate, state, highestLevel, kLowestLevel, unk00, g_playerHandle3230774: GUESS(low)
// kFormBit21: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_675110.h"
#include "gamebryo/nimain/NiRefObject_786350.h"
#include "skyrim_shared/actors/Actor_675110.h"
#include "skyrim_shared/refs/HandleManager18ff80_786350.h"

// guess: the bit of a disabled or otherwise unusable form in its flags.
constexpr std::uint32_t kFormBit21 = 21;

// What one actor knows of another.
class DetectionState : public NiRefObject
{
public:
    std::int32_t level;  // 10
    std::uint8_t unk14;  // 14
    bool         unk15;  // 15
};
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState::level offset");

extern ActorHandle g_playerHandle3230774;  // rva: 0x3230774

class ProcessLists
{
public:
    std::int32_t RequestHighestDetectionLevelAgainstActor(Actor* a_actor, std::uint32_t& a_losCount);  // compared: 0x786350

    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
