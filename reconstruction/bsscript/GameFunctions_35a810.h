// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp and fnv_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::StopWaiting: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::StopWaiting
// g_209fdc8, kEscortProcedureIndex: GUESS(low)
#pragma once

#include "GameFunctions.h"

extern Setting g_209fdc8;  // the most followers the player can have; a guess from its use here

// The step of the escort procedure that follows the waiting; the meaning is a guess.
constexpr std::int32_t kEscortProcedureIndex = 3;
