// Source exposure: mixed (the pinned image listing; community headers through the included headers; through the included headers also CrashLogger names, Fallout 4 symbol names and 2013 linker map names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x291c00 Owner291c00::Function291c00
// CI hash: 0x291c00 ?Function291c00@Owner291c00@@QEAA_NHH@Z
// Adapted bodies: none here; the lock functions that are inlined are the adapted ones of the included bscore headers.
#include "Owner291c00.h"

#include "bscore/BSSpinLockGuard_199fa0.h"

// Whether the time kept for the cell is over. False when none is kept.
bool Owner291c00::Function291c00(std::int32_t a_x, std::int32_t a_y)
{
    const std::uint32_t cell = (static_cast<std::uint32_t>(a_x) << 16) | static_cast<std::uint16_t>(a_y);
    BSSpinLockGuard guard(lock);
    const CellTimeMap291c00::Entry* const entry = cellTimes.Find(cell);
    return entry && g_counterValue3275610 > entry->time;
}
