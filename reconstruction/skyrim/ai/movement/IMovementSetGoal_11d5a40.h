// Source exposure: mixed (the image's run-time type information; the pinned image listing; the names of the slots from the Fallout 4 sibling (f4_decomp); community declarations and CrashLogger PDB names through the included header; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:117 MovementPathManagerArbiter::SetGoal (the names and order of the slots; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:401 MovementPathManagerArbiter::ClearGoal (the name of the slot; CC0-1.0)
// SetGoal, SetCurrentRequest, ClearGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_request: GUESS(low)
// Labels: v2
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementSetGoal: EXE_RTTI
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// IMovementInterface: STANDIN EXE_RTTI; only the members and destructors the function needs
#pragma once

#include "../../../skyrim_shared/pathfinding/PathingObjectPointer.h"

struct IMovementInterface
{
public:
    IMovementInterface();
    virtual ~IMovementInterface();
};

class IMovementSetGoal : public IMovementInterface
{
public:
    IMovementSetGoal();
    ~IMovementSetGoal() override {}                                              // 00
    virtual bool SetGoal(const PathingRequestPointer& a_request) = 0;            // 01
    virtual void SetCurrentRequest(const PathingRequestPointer& a_request) = 0;  // 02
    virtual void ClearGoal() = 0;                                                // 03
};
static_assert(sizeof(IMovementSetGoal) == 0x8, "IMovementSetGoal size from the deleting destructor");
