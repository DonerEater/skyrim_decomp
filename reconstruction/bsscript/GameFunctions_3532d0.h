// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::DisableAllActors: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::DisableAllActors
// kProcessLevels, Function345830: GUESS(low)
#pragma once

#include "GameFunctions.h"

// The process lists hold one list for each of the four process levels.
constexpr std::uint32_t kProcessLevels = 4;

void Function345830(TESObjectREFR* a_ref, bool a_arg2);  // compared callee: 0x345830
