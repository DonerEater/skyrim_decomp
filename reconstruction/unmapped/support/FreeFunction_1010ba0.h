// Source exposure: mixed (sibling game-code names; sibling symbol data and 2013 map names; CrashLogger PDB names; community headers through the included files; the pinned image listing; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GpuTimer1010ba0, startQuery, stopQuery, startTime, stopTime, Function1010ba0, a_name, a_ticks: GUESS(low) STANDIN
// ID3D11Query: GUESS(low) STANDIN; declared only
// Function1015100, a_frame, FindTimer1010ba0, kFrameCount: GUESS(low) STANDIN
// GpuTimerFrame_e9650, ScatterTable_10147f0, BSTScatterTableEntry_10147f0, g_gpuTimerFrames_3334780: from GpuTimerFrame_e9650.h, labelled there
// g_index_1010c80: from FreeFunction_1010c80.h, labelled there
// HashKey, BSFixedString: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "FreeFunction_1010c80.h"
#include "GpuTimerFrame_e9650.h"

#include <cstddef>
#include <cstdint>

struct ID3D11Query;

// One named stretch of GPU work in a frame. The tables of the frames keep pointers to these.
struct GpuTimer1010ba0
{
    ID3D11Query*  startQuery;  // 00
    ID3D11Query*  stopQuery;   // 08
    std::uint64_t startTime;   // 10
    std::uint64_t stopTime;    // 18
};
static_assert(offsetof(GpuTimer1010ba0, startTime) == 0x10, "GpuTimer1010ba0::startTime offset");
static_assert(offsetof(GpuTimer1010ba0, stopTime) == 0x18, "GpuTimer1010ba0::stopTime offset");

// Collects the query results of a frame if that is still to be done.
void Function1015100(GpuTimerFrame_e9650* a_frame);  // callee at 0x1015100

// Gives the ticks the named timer measured in the oldest frame, or 0 when that frame has no such timer. Returns true.
bool Function1010ba0(void*, const BSFixedString& a_name, std::uint64_t* a_ticks);  // compared: 0x1010ba0
