// Source exposure: mixed (community declarations; the image run-time type information; CrashLogger PDB names; permitted sibling game code, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and array classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcee0a0 FreeFunction_cee0a0
// CI hash: 0xcee0a0 ?FreeFunction_cee0a0@@YAIHM@Z
// 0xcee260 FreeFunction_cee260
// CI hash: 0xcee260 ?FreeFunction_cee260@@YAXHMM@Z
// Adapted bodies: none in this file; the included headers disclose their own.
// entry, lock: GUESS(low); the other names are labelled in the header
#include "FreeFunction_cee0a0.h"

// Enters a value under the next free number, in the array for 1 or in the one for every other a_which, and returns
// that number. The number is used up even when the array has no room.
std::uint32_t FreeFunction_cee0a0(std::int32_t a_which, float a_value)
{
    BSSpinLockGuard     lock(g_lock3275780);
    NumberedValuecee0a0 entry;
    entry.number = g_nextNumber3275718;
    entry.value = a_value;
    if (a_which == 1) {
        g_entries3275768.Add(entry);
    } else {
        g_entries3275750.Add(entry);
    }
    ++g_nextNumber3275718;
    return entry.number;
}

// Enters a pair of values in the array for 1 or in the one for every other a_which.
void FreeFunction_cee260(std::int32_t a_which, float a_first, float a_second)
{
    BSSpinLockGuard lock(g_lock3275780);
    ValuePaircee260 entry;
    entry.first = a_first;
    entry.second = a_second;
    if (a_which == 1) {
        g_entries3275738.Add(entry);
    } else {
        g_entries3275720.Add(entry);
    }
}
