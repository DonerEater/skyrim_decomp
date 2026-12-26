// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_e_f4.cpp:431
// ActorMover::Function78fca0, kMemoryContext, a_request: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../pathfinding/BSPathingRequest_46cf60.h"
#include "../refs/BSHandleRefObject_3bfd30.h"
#include "../refs/TESObjectREFR_2f60c0.h"

// Partial view: only the call the unit makes; its slots and members are left out.
class ActorMover
{
public:
    bool Function78fca0(const BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x78fca0
};
