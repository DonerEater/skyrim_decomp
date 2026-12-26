// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and public symbols through the included headers; through the included headers also Fallout 4 symbol names and 2013 linker map names; Fallout 4 PDB names through the included header).
// Code origin: the body and the class names follow the cited sibling; offsets, sizes and the table come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_5_f4_mbstarray.cpp:11
// 0x85be50 CombatTargetMap::FindTargetReservations
// CI hash: 0x85be50 ?FindTargetReservations@CombatTargetMap@@QEBA_NIV?$BSPointerHandle@VActor@@@@IAEAUTargetAngleList85aad0@@@Z
// Adapted bodies: CombatTargetMap::FindTargetReservations, ReservationMap85be50::Find (header) and the constructor of CombatTargetReservation_85aad0 (header), from the cited sibling source (CC0-1.0)
#include "CombatTargetMap_85be50.h"

// Asks the reservation of the target, or an empty one when the table has none, while the table is locked for reading.
bool CombatTargetMap::FindTargetReservations(std::uint32_t a_targetID, BSPointerHandle<Actor> a_actor, std::uint32_t a_count, TargetAngleList85aad0& a_angles) const
{
    bool                            result;
    const BSReadLockGuard           guard(lock);
    CombatTargetReservation_85aad0* reservation;
    if (reservationMap.Find(a_targetID, reservation)) {
        result = reservation->FindTargetReservations(a_actor, a_count, a_angles);
    } else {
        const CombatTargetReservation_85aad0 empty(a_targetID);
        result = empty.FindTargetReservations(a_actor, a_count, a_angles);
    }
    return result;
}
