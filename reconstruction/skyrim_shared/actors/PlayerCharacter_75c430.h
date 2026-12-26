// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: adapted; the map and lock stand-ins follow skyrim_shared/actors/PlayerCharacter_75c610 and _75c2c0 of open pull request 4108 (commit 37670cbba4, same contributor, MIT), and the removal follows the merged skyrim_shared/actors/Actor_3befc0.h (CC0-1.0); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESTopicInfo: EXE_RTTI
// currentSayOnceInfosMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x5D8 in this build, 0x10 past the offset there, where its key and value types are unnamed
// PlayerCharacter::Function75c430, KeyTable75c430, KeyTable75c430::Erase, KeyTableEntry75c430, KeyMap75c430, SayOnceTime75c2c0: STANDIN GUESS(low)
// HashKeyce2570, g_lock3244cf8, Value, key, value, next, packedDate, hour, capacity, freeCount, freeIndex, sentinel, entries, table, unk00, unk18, unk000, a_topicInfo, a_hash, a_key, hash, entry, previous, following, lock: GUESS(low)
// formID and the body of TESTopicInfo: from skyrim_shared/forms/TESForm.h and skyrim_shared/dialogue/TESTopicInfo.h; BSSpinLock and BSSpinLockGuard: from bscore/ZeroOverheadHeap.h and bscore/BSSpinLockGuard_441af0.h, labelled there
// Adapted bodies: KeyTable75c430::Erase follows ScatterTable_3befc0::Erase in the merged skyrim_shared/actors/Actor_3befc0.h (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSSpinLockGuard_441af0.h"

class TESTopicInfo;

void HashKeyce2570(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

// One slot of a table with 32-bit keys. A free slot has no next entry.
template <class Value>
struct KeyTableEntry75c430
{
    std::uint32_t        key;    // 00
    Value                value;
    KeyTableEntry75c430* next;   // 10
};

// A hash table with chained entries; the last entry of a chain points to the sentinel.
template <class Value>
struct KeyTable75c430
{
    using Entry = KeyTableEntry75c430<Value>;

    // Takes the entry with the key out of the table, when there is one.
    void Erase(const std::uint32_t& a_key)
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        if (!entries) {
            return;
        }
        Entry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return;
        }
        Entry* previous = nullptr;
        do {
            if (entry->key == a_key) {
                Entry* const following = entry->next;
                if (following == sentinel) {
                    if (previous) {
                        previous->next = sentinel;
                    }
                    entry->next = nullptr;
                } else {
                    // The next entry of the chain moves into the place that became free.
                    entry->next = nullptr;
                    memcpy_s(entry, sizeof(Entry), following, sizeof(Entry));
                    following->next = nullptr;
                }
                ++freeCount;
                return;
            }
            previous = entry;
            entry = entry->next;
        } while (entry != sentinel);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t freeIndex;  // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

template <class Value>
struct KeyMap75c430
{
    std::uint64_t         unk00;  // 00
    KeyTable75c430<Value> table;  // 08
};

// When a topic info was said: the packed game date and the hour of that day.
struct SayOnceTime75c2c0
{
    std::int32_t packedDate;  // 00
    float        hour;        // 04
};
static_assert(sizeof(KeyTableEntry75c430<SayOnceTime75c2c0>) == 0x18, "entry size");
static_assert(offsetof(KeyTableEntry75c430<SayOnceTime75c2c0>, next) == 0x10, "next offset");
static_assert(offsetof(KeyTable75c430<SayOnceTime75c2c0>, capacity) == 0x04, "capacity offset");
static_assert(offsetof(KeyTable75c430<SayOnceTime75c2c0>, freeCount) == 0x08, "freeCount offset");
static_assert(offsetof(KeyTable75c430<SayOnceTime75c2c0>, sentinel) == 0x10, "sentinel offset");
static_assert(offsetof(KeyTable75c430<SayOnceTime75c2c0>, entries) == 0x20, "entries offset");
static_assert(sizeof(KeyMap75c430<SayOnceTime75c2c0>) == 0x30, "map size");

// The lock the say-once map is changed under.
extern BSSpinLock g_lock3244cf8;

// Declared again: no merged header with this class has the map.
class PlayerCharacter
{
public:
    void Function75c430(TESTopicInfo* a_topicInfo);  // compared: 0x75c430

    std::uint8_t                    unk000[0x5D8];           // 000
    KeyMap75c430<SayOnceTime75c2c0> currentSayOnceInfosMap;  // 5D8
};
static_assert(offsetof(PlayerCharacter, currentSayOnceInfosMap) == 0x5D8, "currentSayOnceInfosMap offset");
