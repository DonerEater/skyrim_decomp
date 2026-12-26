// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and public symbols through the included headers; through the included headers also Fallout 4 symbol names and 2013 linker map names; Fallout 4 PDB names through the included header).
// Code origin: the body and the class names follow the cited sibling; offsets, sizes and the table come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_5_f4_mbstarray.cpp:11
// CombatTargetMap, CombatTargetMap::FindTargetReservations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatTargetReservation_85aad0: STANDIN GUESS(low); CombatTargetReservation, under a name of its own because CombatTargetReservation_1386ec0.h has a virtual table at 00, where this class has the id of the target
// CombatTargetReservation::FindTargetReservations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReservationMap85be50::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the entry of its hash tables
// targetID, reservations, reservationMap, lock, ReservationMap85be50, ReservationMap85be50::Entry, key, value, unk00, unk08, unk14, unk20, capacity, freeCount, lastFree, sentinel, entries, TargetAngleList85aad0, allocator, items, count, Actor: GUESS(low) STANDIN
// ReservationMap85be50::Find: GUESS(low); the look-up follows the cited sibling, as CombatBlackboardOffsets::Find in CombatBehaviorTreeNodeObject2_892270.h does
// CombatTargetReservation::CombatTargetReservation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_targetID, a_actor, a_count, a_angles, a_key, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../bscore/IOManager.h"
#include "../../../skyrim_shared/refs/FreeFunction_1917d0.h"
#include "../../../unmapped/support/KeyTable_55b740.h"

class Actor;

// The list that receives the found angles, in the layout of a scrap array.
struct TargetAngleList85aad0
{
    void*         allocator;  // 00
    void*         items;      // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
    std::uint32_t count;      // 18
};

// The places around one target that attackers have reserved.
class CombatTargetReservation_85aad0
{
public:
    explicit CombatTargetReservation_85aad0(std::uint32_t a_targetID) : targetID(a_targetID) {}

    // Collects up to a_count angles that are free for the actor.
    bool FindTargetReservations(BSPointerHandle<Actor> a_actor, std::uint32_t a_count, TargetAngleList85aad0& a_angles) const;  // callee at 0x85aad0

    std::uint32_t targetID;      // 00
    BSTArray      reservations;  // 08
};
static_assert(offsetof(CombatTargetReservation_85aad0, reservations) == 0x08, "CombatTargetReservation_85aad0::reservations offset");

// The reservations by target.
class ReservationMap85be50
{
public:
    struct Entry
    {
        std::uint32_t                   key;    // 00
        CombatTargetReservation_85aad0* value;  // 08
        Entry*                          next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "ReservationMap85be50::Entry size");

    // Looks up a key. False when the table does not have it.
    bool Find(const std::uint32_t& a_key, CombatTargetReservation_85aad0*& a_value) const
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const Entry*  sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(offsetof(ReservationMap85be50, entries) == 0x28, "ReservationMap85be50::entries offset");

// All reservations of a fight.
class CombatTargetMap
{
public:
    // Collects free angles around a target; a target without reservations is asked through an empty one.
    bool FindTargetReservations(std::uint32_t a_targetID, BSPointerHandle<Actor> a_actor, std::uint32_t a_count, TargetAngleList85aad0& a_angles) const;  // compared: 0x85be50

    ReservationMap85be50    reservationMap;  // 00
    mutable BSReadWriteLock lock;            // 30
};
static_assert(offsetof(CombatTargetMap, lock) == 0x30, "CombatTargetMap::lock offset");
