// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::ShouldAttackKill: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::ShouldAttackKill
// ConditionFunctions::ShouldAttackKill: CRASHLOGGER_PDB(59818@2026.10.24)
// ConditionFunctions, g_format183efe8: GUESS(low)
#pragma once

#include "GameFunctions.h"

class ConditionFunctions
{
public:
    static bool ShouldAttackKill(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared callee: 0x33e920
};

extern const char g_format183efe8[];
