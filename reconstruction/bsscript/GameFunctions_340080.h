// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::Function340080: GUESS(low)
// GetTickCount: OBSERVED; the name of the Windows import
// kHoursPerTick, g_format1839c18: GUESS(low)
#pragma once

#include "GameFunctions.h"

extern "C" __declspec(dllimport) unsigned long GetTickCount();

constexpr float kHoursPerTick = 1.0f / (1000.0f * 60.0f * 60.0f);  // one tick is a millisecond

extern const char g_format1839c18[];
