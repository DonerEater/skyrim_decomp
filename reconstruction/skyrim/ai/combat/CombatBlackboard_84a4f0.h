// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; through CombatBlackboardKey_84c6c0.h, names from the 2013 linker map and community headers).
// Code origin: adapted from the sibling decompilation (CombatBlackboard::GetValue) to the layout of the pinned image; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_a_o2.cpp:559
// CombatBlackboard, CombatBlackboard::stackOffsets, CombatBlackboard::stack, CombatBlackboard::flags, AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboard::GetValue, defaultStorage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); defaultStorage is the cleared buffer of the sibling body, in which it builds the default value
// CombatBlackboardKey, CombatBlackboardKeyBase, AITimer: from the merged header CombatBlackboardKey_84c6c0.h, labelled there
// CombatBehaviorStack84a4f0, CombatBehaviorStack84a4f0::buffer, CombatBehaviorStack84a4f0::bufferSize, CombatBehaviorStack84a4f0::size: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the fields of CombatBehaviorStack, whose merged header cannot be included beside CombatBlackboardKey_84c6c0.h
// AITimer::AITimer: GUESS(low)
// StackOffsetTable, StackOffsetTable::Entry, StackOffsetTable::GetAt, StackOffsetTable::Entry::key, StackOffsetTable::Entry::value, StackOffsetTable::Entry::next, StackOffsetTable::capacity, StackOffsetTable::sentinel, StackOffsetTable::entries, StackOffsetTable::unk00, StackOffsetTable::unk10, StackOffsetTable::unk20, a_key, a_value, hash, entry, offset: GUESS(low); the scatter table CrashLogger keys by CombatBlackboardKeyBase*
// HashKeyce25f0, a_hashOut: GUESS(low); the name of the merged BGSRefAlias_2fb870.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "CombatBlackboardKey_84c6c0.h"

// Hashes a pointer into the out word.
void HashKeyce25f0(std::uint32_t* a_hashOut, const void* a_key);  // callee at 0xce25f0

// Two time values, both zero at first.
class AITimer
{
public:
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    float aiTimer;  // 00
    float timer;    // 04
};

// Where on the blackboard's stack the value of each key lies.
class StackOffsetTable
{
public:
    struct Entry
    {
        const CombatBlackboardKeyBase* key;    // 00
        std::uint32_t                  value;  // 08
        Entry*                         next;   // 10; null while the entry is free
    };
    static_assert(sizeof(Entry) == 0x18, "StackOffsetTable::Entry size");

    // Copies the value stored for the key; false when the key is not in the table.
    bool GetAt(const CombatBlackboardKeyBase* a_key, std::uint32_t& a_value) const
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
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

    std::uint32_t unk00[3];  // 00
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    const Entry*  sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry*        entries;   // 28
};
static_assert(offsetof(StackOffsetTable, capacity) == 0x0C, "StackOffsetTable::capacity offset");
static_assert(offsetof(StackOffsetTable, sentinel) == 0x18, "StackOffsetTable::sentinel offset");
static_assert(offsetof(StackOffsetTable, entries) == 0x28, "StackOffsetTable::entries offset");
static_assert(sizeof(StackOffsetTable) == 0x30, "StackOffsetTable size");

// Raw storage that the values are built in.
struct CombatBehaviorStack84a4f0
{
    std::uint8_t* buffer;      // 00
    std::uint32_t bufferSize;  // 08
    std::uint32_t size;        // 0C
};
static_assert(sizeof(CombatBehaviorStack84a4f0) == 0x10, "CombatBehaviorStack84a4f0 size");

// The values that the parts of a combat AI leave for each other, by key.
class CombatBlackboard
{
public:
    // The value of the key, or a default one if it was never set.
    template <class T>
    T GetValue(const CombatBlackboardKey<T>& a_key) const
    {
        // The default value is made in cleared storage and only when it is needed, as in the sibling body.
        alignas(T) std::uint8_t defaultStorage[sizeof(T)] = {};
        std::uint32_t offset;
        return stackOffsets.GetAt(&a_key, offset) ? *reinterpret_cast<const T*>(stack.buffer + offset) : *new (defaultStorage) T();
    }

    StackOffsetTable          stackOffsets;  // 00
    CombatBehaviorStack84a4f0 stack;         // 30
    std::uint32_t             flags;         // 40
};
static_assert(offsetof(CombatBlackboard, stack) == 0x30, "CombatBlackboard::stack offset");
static_assert(sizeof(CombatBlackboard) == 0x48, "CombatBlackboard size");
