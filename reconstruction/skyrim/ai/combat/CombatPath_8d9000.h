// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: CombatPath::StartPath and CombatPath::StartQueuedPath are adapted from f4blk_1411d0000_c_f4.cpp:283 and f4blk_1411d0000_c_o2.cpp:318; CombatPath::Function8d9000 is drafted from the pinned image listing, which gives the offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_f4.cpp:283
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_o2.cpp:318
// CombatPath::StartPath, CombatPath::StartQueuedPath, CombatPathManager, CombatPathManager::GetPath, apPath, arspRequest, arspPath, IMovementSetGoal, IMovementSetGoal::SetGoal, IMovementSetGoal::SetPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath::Function8d9000, g_movementInterfaceKey3350980, g_combatPathManager3254a80, mover, path, request, setGoal: GUESS(low); the meaning of the state values is read from their use
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../skyrim_shared/pathfinding/BSPathingRequest_8d9320.h"
#include "../movement/MovementControllerNPC_8d9000.h"
#include "CombatPath_8ecc80.h"

// Takes the path that a mover should follow. Partial view: the slots after 02 are left out.
class IMovementSetGoal : public IMovementInterface
{
public:
    virtual bool SetGoal(const BSTSmartPointer<BSPathingRequest>& arspRequest);                                                       // 01
    virtual void SetPath(const BSTSmartPointer<BSPathingSolution>& arspPath, const BSTSmartPointer<BSPathingRequest>& arspRequest);  // 02
};

extern const MovementInterfaceKey g_movementInterfaceKey3350980;  // rva: 0x3350980

class CombatPathManager
{
public:
    bool GetPath(const CombatPath* apPath, BSTSmartPointer<BSPathingRequest>& arspRequest, BSTSmartPointer<BSPathingSolution>& arspPath);  // callee at 0x8dcdd0
};

extern CombatPathManager* g_combatPathManager3254a80;  // rva: 0x3254a80
