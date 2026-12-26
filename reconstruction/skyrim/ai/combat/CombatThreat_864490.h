// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the lock guard and the smart pointer come from the included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSReadWriteLock, BSWriteLockGuard, NiRefObject, NiPointer: declared and labelled in the included bscore/BSReadWriteLock.h and gamebryo/nimain/NiPointer.h
// CombatThreat_864490, CombatThreat_864490::ClearEntryFor, CombatThreat_864490::unk00, CombatThreat_864490::map, CombatThreat_864490::lock, Map_864490, Map_864490::unk00, Map_864490::entries, Map_864490::Find, hash, finder, MapEntry_864490, Value_864490, Value_864490::unk10, Key_864490, Key_864490::unk00, Key_864490::id, Finder_864490, Finder_864490::result, HashKey_ce2570, Find_865270: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiPointer.h"

struct MapEntry_864490;

// A shared object kept in the table; the cleared field's meaning is unknown.
class Value_864490 : public NiRefObject
{
public:
    std::uint32_t unk10;  // 10
};

// The object whose identifier is the table key.
struct Key_864490
{
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t id;  // 14
};

// Receives the value the lookup finds.
struct Finder_864490
{
    NiPointer<Value_864490>* result;  // 00
};

struct Map_864490;

void HashKey_ce2570(std::uint32_t* a_hash, std::uint32_t a_key);
bool Find_865270(Map_864490* a_map, MapEntry_864490* a_entries, std::uint32_t a_hash, const std::uint32_t* a_key, Finder_864490* a_finder);

// A hash table keyed by identifier; only the entry block the lookup walks is shown.
struct Map_864490
{
    // Copy the value stored under the key into the result; false when the key is absent.
    bool Find(std::uint32_t a_key, NiPointer<Value_864490>& a_result)
    {
        std::uint32_t hash;
        HashKey_ce2570(&hash, a_key);
        Finder_864490 finder{&a_result};
        return Find_865270(this, entries, hash, &a_key, &finder);
    }

    std::uint8_t unk00[0x20];  // 00
    MapEntry_864490* entries;  // 20
};

// A partial view of the object that owns the function: a table and the lock that guards it.
struct CombatThreat_864490
{
    void ClearEntryFor(const Key_864490* a_key);

    std::uint8_t unk00[0x8];  // 00
    Map_864490 map;  // 08
    BSReadWriteLock lock;  // 30
};
