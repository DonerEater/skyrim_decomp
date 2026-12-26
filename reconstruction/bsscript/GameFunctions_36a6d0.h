// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through BSReadWriteLock.h and ConsoleLog_90f1b0.h, community declarations; through GameFunctions_36a570.h, community declarations, CrashLogger PDB names and sibling sources; through Script_343d00.h and TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::DismountActor: CRASHLOGGER_PDB(59818@2026.10.24); there in the scope GameFunc::handler
// ExtraDataType, ::kInteraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_format183f338, g_format183f358, g_format183f378, g_format183f398, dismounted, rider, riding, list, guard: GUESS(low)
#pragma once

#include "GameFunctions_36a570.h"

#include <cstdint>

extern const char g_format183f338[];
extern const char g_format183f358[];
extern const char g_format183f378[];
extern const char g_format183f398[];

enum class ExtraDataType : std::uint32_t
{
    kInteraction = 0xA9
};
