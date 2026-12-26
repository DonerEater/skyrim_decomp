// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatProblematicTargets, targets, target, Target, expireTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetTargets, GetHandle, GetTarget, CombatPathState8dc6a0, a_buffer, problematicTargets, handle, location, radius, timer, unk04, unk2C: GUESS(low)
#pragma once

#include "../../../bscore/BSTArray_ce0a20.h"
#include "CombatAreaReference_80ef80.h"

#include <cstddef>
#include <cstdint>

// The targets a member of a fight could not reach lately.
struct CombatProblematicTargets
{
    // One of them, and the time up to which it counts as unreachable.
    struct Target
    {
        ObjectRefHandle GetHandle() const { return handle; }

        ObjectRefHandle handle;      // 00
        float           expireTime;  // 04
    };
    static_assert(sizeof(Target) == 0x8, "CombatProblematicTargets::Target size");

    const BSTArray<Target, BSTArrayHeapAllocator>* GetTargets() const { return &targets; }

    BSTArray<Target, BSTArrayHeapAllocator> targets;  // 00
};
static_assert(sizeof(CombatProblematicTargets) == 0x18, "CombatProblematicTargets size");

// Where a fighter wants to go.
class CombatPathState8dc6a0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x8dc6a0

    ObjectRefHandle GetTarget() const { return target; }

    ObjectRefHandle          target;              // 00
    std::uint32_t            unk04;               // 04
    AreaLocation             location;            // 08
    float                    radius;              // 20
    AITimer                  timer;               // 24
    std::uint32_t            unk2C;               // 2C
    CombatProblematicTargets problematicTargets;  // 30
};
static_assert(offsetof(CombatPathState8dc6a0, problematicTargets) == 0x30, "CombatPathState8dc6a0::problematicTargets offset");
