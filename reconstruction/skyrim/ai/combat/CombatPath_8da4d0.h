// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_1411d0000_b_f4.cpp:622 and f4blk_1411d0000_a_f4_mnipoint3.cpp:192 and corrected to the pinned image listing, which gives the offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4_mnipoint3.cpp:192
// CombatPath::BuildRequest, CombatController::SetupPathingRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing::BuildFollowPath: CRASHLOGGER_PDB(59818@2026.10.24); it returns the place of the actor
// IMovementQueryPathingState, IMovementQueryPathingState::GetCurrentRequest, IMovementQueryPathingState::GetCurrentPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing, CombatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// arspRequest, arspPath, apRequest, g_movementInterfaceKey3350988, g_pathing31df208, mover, request, origin, pathingState, currentPath: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../skyrim_shared/pathfinding/BSPathingRequest_8d9320.h"
#include "../movement/MovementControllerNPC_8d9000.h"
#include "CombatPath_8ecc80.h"

// Tells what a mover is doing about its path. Partial view.
class IMovementQueryPathingState : public IMovementInterface
{
public:
    virtual bool GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& arspRequest) const;  // 01
    virtual bool GetCurrentPath(BSTSmartPointer<BSPathingSolution>& arspPath) const;       // 02
};

extern const MovementInterfaceKey g_movementInterfaceKey3350988;  // rva: 0x3350988

// Decides what a fighting actor does. Partial view.
class CombatController
{
public:
    bool SetupPathingRequest(CombatPathingRequest* apRequest);  // callee at 0x563690
};

// Partial view: the bases, a singleton, BSPathing, BSPathingCellManager, MovementManager and an event sink, and the members are left out.
class Pathing
{
public:
    BSPathingLocation BuildFollowPath(Actor* a_actor);  // callee at 0x4d71a0
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208
