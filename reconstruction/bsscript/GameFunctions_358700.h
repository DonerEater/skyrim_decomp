// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::PickIdle: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::PickIdle
// Owner3b91d0, Owner3b91d0::Function3b91d0, g_21a05f0: GUESS(low)
#pragma once

#include "GameFunctions.h"

class Owner3b91d0
{
public:
    void* Function3b91d0(Actor* a_actor, TESObjectREFR* a_target, void* a_arg3);  // compared callee: 0x3b91d0
};

extern Owner3b91d0* g_21a05f0;
