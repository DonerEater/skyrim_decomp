// Source exposure: mixed (names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; bscore/BSSimpleList_1c7780.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// TESFaction::ModCrimeGoldValue: GUESS(low); the name and signature skyrim_shared/actors/Actor_67e9d0.h uses, body adapted from the file named in the .cpp
// TESFaction, TESFaction::SetCrimeGoldValue, TESNPC: STANDIN GUESS(low); the names and signatures the merged unit skyrim_shared/actors/Actor_67e9d0.h uses
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: from bscore/BSSimpleList_1c7780.h, labelled there
// HashKeyce25f0: GUESS(low); as in the merged unit bsinput/BSInputDevice_d6eeb0.h
// CrimeGoldMap, CrimeGoldEntry, Find, g_sentinel209c660: GUESS(low); the faction's table of crime gold per actor base
// unk00, unk08, capacity, freeCount, goodCount, sentinel, unk20, entries, key, next, crimeGold, a_npc, a_value, a_key, hash, entry, value, a_size, hashOut, map: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_1c7780.h"

class TESNPC;

void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // compared callee: 0xce25f0

extern std::uint8_t g_sentinel209c660[];  // the entry that ends the chains

// One entry of the crime gold table.
struct CrimeGoldEntry
{
    TESNPC*         key;    // 00
    std::uint32_t   value;  // 08
    CrimeGoldEntry* next;   // 10
};

// The crime gold table: a hash table with chained entries.
struct CrimeGoldMap
{
    // The table comes from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size)
    {
        if (MemMgrGuard_369ac98 != 2) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0, false);
    }

    // Starts an empty table that ends its chains at the shared sentinel.
    CrimeGoldMap() : capacity(0), freeCount(0), goodCount(0), sentinel(reinterpret_cast<CrimeGoldEntry*>(g_sentinel209c660)), entries(nullptr) {}

    // Returns the entry of the key, or null when the table has none.
    CrimeGoldEntry* Find(TESNPC* a_key) const
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        if (entries) {
            CrimeGoldEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t   unk00;      // 00
    std::uint32_t   unk08;      // 08
    std::uint32_t   capacity;   // 0C
    std::uint32_t   freeCount;  // 10
    std::uint32_t   goodCount;  // 14
    CrimeGoldEntry* sentinel;   // 18
    std::uint64_t   unk20;      // 20
    CrimeGoldEntry* entries;    // 28
};
static_assert(sizeof(CrimeGoldMap) == 0x30, "CrimeGoldMap size");

// Partial view of TESFaction: the crime gold table.
class TESFaction
{
public:
    // Adds a_value to the crime gold of the actor base, not below zero. Does nothing for a null actor base.
    void ModCrimeGoldValue(TESNPC* a_npc, int a_value);
    void SetCrimeGoldValue(TESNPC* a_npc, unsigned a_value);  // not reconstructed here: 0x3b51a0

    std::uint64_t unk00[10];  // 00
    CrimeGoldMap* crimeGold;  // 50
};
