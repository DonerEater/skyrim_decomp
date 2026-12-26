// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::Function380b50: GUESS(low)
// g_31e0138, QueryResult, QueryResult::kFound, QueryResult::kUnk3, QueryResult::kUnk4, QueryResult::kUnk5, Function12531b0, Function385940, g_format1844538, g_format1844550, g_text1844570, g_text18445b0, g_text18445f8: GUESS(low)
#pragma once

#include "GameFunctions.h"

extern void* g_31e0138;  // the online service manager; the meaning is a guess from the texts printed here

// How a query of the online service ended; the meaning of the numbered outcomes is not known.
enum class QueryResult : std::uint32_t
{
    kFound = 0,
    kUnk3 = 3,
    kUnk4 = 4,
    kUnk5 = 5
};

QueryResult Function12531b0(void* a_manager, BSString& a_out);  // compared callee: 0x12531b0
bool Function385940(const char* a_text);  // compared callee: 0x385940

extern const char g_format1844538[];
extern const char g_format1844550[];
extern const char g_text1844570[];
extern const char g_text18445b0[];
extern const char g_text18445f8[];
