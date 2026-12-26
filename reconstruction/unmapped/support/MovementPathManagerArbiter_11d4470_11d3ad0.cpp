// Source exposure: mixed (the pinned image listing and its run-time type information; the body of ClearGoal and the members' names from the Fallout 4 sibling (f4_decomp); CrashLogger PDB names; community declarations through the included headers; sibling symbol-file names through the included headers).
// Code origin: ClearGoal follows the opened Fallout 4 sibling; LoadGame is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:401 MovementPathManagerArbiter::ClearGoal (the body; CC0-1.0)
// Adapted bodies: MovementPathManagerArbiter::ClearGoal from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:401 (CC0-1.0); BSWriteLockGuard follows CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the included header
// ClearGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// a_stream, guard, state: GUESS(low)
// 0x11d3ad0 MovementPathManagerArbiter_11d4470::ClearGoal
// CI hash: 0x11d3ad0 ?ClearGoal@MovementPathManagerArbiter_11d4470@@UEAAXXZ
// 0x11d4310 MovementPathManagerArbiter_11d4470::LoadGame
// CI hash: 0x11d4310 ?LoadGame@MovementPathManagerArbiter_11d4470@@UEAAXPEAVBSPathingStreamRead@@@Z
#include "MovementPathManagerArbiter_11d4470_11d3ad0.h"

#include "../../skyrim_shared/pathfinding/BSTPathingSmartPointerMap.h"

// Gives up the goal. A path that is still being built leaves its news in the old queue, so a new one takes its place.
void MovementPathManagerArbiter_11d4470::ClearGoal()
{
    BSWriteLockGuard guard(lock);
    if (pathingState == kState_Building) {
        messageQueue = new BSActorPathingMessageQueue;
    }
    ClearPath(false);
    request.Reset();
    dataTracker->SetRequest(request);
}

// Reads the goal and its path from a save game; a path that was still being built is asked for again.
void MovementPathManagerArbiter_11d4470::LoadGame(BSPathingStreamRead* a_stream)
{
    std::uint32_t state;
    a_stream->ReadUInt32(state);
    pathingState = state;
    a_stream->DoReadPathingRequest(request);
    a_stream->DoReadPathingSolution(path);
    if (path.ptr && !path.ptr->IsValid()) {
        ClearPath(true);
    }
    if (pathingState == kState_Building) {
        messageQueue = new BSActorPathingMessageQueue;
        if (!BSPathManager::GetSingleton()->BuildPath(request, messageQueue, true)) {
            ClearPath(true);
        }
    }
}
