// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: declarations adapted from the cited sibling; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_5_f4_mbstarray.cpp:472
// CombatTargetMap812630, CombatTargetReservation812630, CombatTargetLocation812630: GUESS(low) STANDIN; partial views of the classes of those names in the cited sibling
// CombatTargetMap::UnreserveTarget, CombatTargetReservation::UnreserveTarget, CombatTargetMap::ReservationMap, CombatTargetLocation::QTargetID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_targetLocation, a_location, targetID, unk00, unk58: GUESS(low) STANDIN
// operator delete, a_object, a_size, lock: GUESS(low)
// CombatScatterTable853270: declared in skyrim/ai/combat/CombatScatterTable853270.h
// BSTArray: declared in bscore/BSTArray.h
// BSReadWriteLock, BSWriteLockGuard: declared in bscore/BSReadWriteLock.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../bscore/BSTArray.h"
#include "CombatScatterTable853270.h"

// A place from which a target can be attacked.
class CombatTargetLocation812630
{
public:
    std::uint32_t QTargetID() const { return targetID; }

    std::uint8_t  unk00[0x90];  // 00
    std::uint32_t targetID;     // 90
};
static_assert(offsetof(CombatTargetLocation812630, targetID) == 0x90, "targetID offset");

// The places around one target that are taken.
class CombatTargetReservation812630
{
public:
    // Gives one place back; true when that leaves nothing reserved.
    bool UnreserveTarget(CombatTargetLocation812630* a_location);  // callee at 0x811b70

    static void operator delete(void* a_object, std::size_t a_size);  // sized delete at 0x15a743c

    std::uint8_t    unk00[0x58];  // 00
    BSTArray<void*> unk58;        // 58
};
static_assert(sizeof(CombatTargetReservation812630) == 0x70, "the size the owner frees");

// The reservations of all targets.
class CombatTargetMap812630
{
public:
    void UnreserveTarget(CombatTargetLocation812630* a_targetLocation);

    CombatScatterTable853270<CombatTargetReservation812630*> ReservationMap;  // 00
    BSReadWriteLock                                          lock;            // 30
};
static_assert(offsetof(CombatTargetMap812630, lock) == 0x30, "lock offset");
