// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_5f3e70.h; FNV, Fallout 3 and Fallout 4 sibling decompilations, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProgressReport598230, Function598230, Function598bd0, Report597ee0, Report598760, ProgressTable1257f60, GetProgress, Min, Max, Clamp: GUESS(low) STANDIN; the owner is not identified, and the merged unit unmapped/leaves/ForwardLeaf1257f60.h declares the table's function without its result
// g_handle20b43b8, g_handle20b43c0, g_mgr32049c0, g_progressTable31e0138, g_lastPercent3210fb8, g_lastPercent3210fbc: GUESS(low) STANDIN
// kNoHandle, kReportCode17, kState101, kState102, kStateFE, kStateFF, kFullProgress, kMaxPercent, a_handle, a_code, a_percent, a_value, a_low, a_high, a_left, a_right, state, progress, percent: GUESS(low); only the numbers are known
// Table5f3e70, Function5f3e70: GUESS(low); declared in FreeFunction_5f3e70.h
#pragma once

#include "FreeFunction_5f3e70.h"

#include <cstdint>

// Tells how far the work behind a handle has come.
class ProgressTable1257f60
{
public:
    float GetProgress(const void* a_handle);  // callee at 0x1257f60
};

extern const void* g_handle20b43b8;                   // data at 0x20b43b8
extern const void* g_handle20b43c0;                   // data at 0x20b43c0
extern Table5f3e70* g_mgr32049c0;                     // data at 0x32049c0
extern ProgressTable1257f60* g_progressTable31e0138;  // data at 0x31e0138
extern std::uint32_t g_lastPercent3210fb8;            // data at 0x3210fb8
extern std::uint32_t g_lastPercent3210fbc;            // data at 0x3210fbc

void Report597ee0(std::uint32_t a_code, std::uint32_t a_percent);  // callee at 0x597ee0
void Report598760(std::uint32_t a_code, std::uint32_t a_percent);  // callee at 0x598760

// Reports the progress of two pieces of work, each unless its percentage has gone down, and 0 in the other known state.
class ProgressReport598230
{
public:
    static void Function598230();  // compared: 0x598230
    static void Function598bd0();  // compared: 0x598bd0
};
