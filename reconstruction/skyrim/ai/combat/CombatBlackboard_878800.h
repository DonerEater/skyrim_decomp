// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; through CombatBlackboardKey_84c6c0.h, names from the 2013 linker map and community headers).
// Code origin: adapted from the sibling decompilation (CombatBlackboard::GetValue) to the layout of the pinned image; names as labelled below, the rest in CombatBlackboard_84a4f0.h
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_a_o2.cpp:396
// AITimeStamp: EXE_RTTI
// AITimeStamp::AITimeStamp: GUESS(low); the default value as the function stores it
// AITimeStamp::timeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cfloat>

#include "CombatBlackboard_84a4f0.h"

// A moment on the combat clock; never, until one is set.
class AITimeStamp
{
public:
    AITimeStamp() : timeStamp(-FLT_MAX) {}

    float timeStamp;  // 00
};
static_assert(sizeof(AITimeStamp) == 0x04, "AITimeStamp size");
