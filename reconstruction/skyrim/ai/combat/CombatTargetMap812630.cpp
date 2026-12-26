// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_5_f4_mbstarray.cpp:762
// 0x812630 CombatTargetMap812630::UnreserveTarget
// CI hash: 0x812630 ?UnreserveTarget@CombatTargetMap812630@@QEAAXPEAVCombatTargetLocation812630@@@Z
// Adapted bodies: the function and the table lookups follow the cited sibling file (CC0-1.0).
#include "CombatTargetMap812630.h"

// Gives a place back and drops the target's record once nothing of it is reserved.
void CombatTargetMap812630::UnreserveTarget(CombatTargetLocation812630* a_targetLocation)
{
    const BSWriteLockGuard guard(lock);
    const auto*            entry = ReservationMap.Find(a_targetLocation->QTargetID());
    if (entry) {
        CombatTargetReservation812630* reservation = entry->second;
        if (reservation->UnreserveTarget(a_targetLocation)) {
            delete reservation;
            ReservationMap.Remove(a_targetLocation->QTargetID());
        }
    }
}
