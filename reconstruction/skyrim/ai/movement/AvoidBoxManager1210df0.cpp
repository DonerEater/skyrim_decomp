// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: Notify follows the order of steps of the public Fallout 4 sibling cited below, checked against the pinned image listing; the spin lock, the array storage and the smart pointer come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_0_f4.cpp:83 (adapted: the order of steps of the function that ends every waiting entry and clears the array; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1210df0 AvoidBoxManager1210df0::Notify
// CI hash: 0x1210df0 ?Notify@AvoidBoxManager1210df0@@QEAAXI@Z
// Adapted bodies: AvoidBoxManager1210df0::Notify, from the cited f4_decomp function (CC0-1.0), with its own entry type
#include "AvoidBoxManager1210df0.h"

// Ends every waiting check with the same status and empties the queue.
void AvoidBoxManager1210df0::Notify(std::uint32_t a_status)
{
    BSSpinLockGuard_1210df0 guard(lock);
    for (std::uint32_t i = 0; i < checks.size; ++i) {
        AvoidBoxCheck1210df0& check = checks.GetData()[i];
        check.result->Finish(a_status);
    }
    checks.Clear();
}
