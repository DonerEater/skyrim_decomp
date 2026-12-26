// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager: EXE_RTTI
// lock, entry, next, BSTHashMap, Entry, bhkNiCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAt, _entries, _capacity, _sentinel, ProcessActivatedObstacles, ObstaclesUpdateA, ObstaclesToAddToUpdateA, ColObjToObstacleMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SpinLockScope4cb130, a_lock, a_key, a_value, hash, key, unk08, _free, _good, unk20, unkA0, g_lock31ecc88: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTScatterTable.h"
#include "../../gamebryo/nimain/NiPointer_4cb130.h"
#include "../world/SpinLock6437f0.h"

// Holds a spin lock for as long as it lives.
class SpinLockScope4cb130
{
public:
    explicit SpinLockScope4cb130(SpinLock6437f0& a_lock) : lock(a_lock) { lock.Lock(); }
    ~SpinLockScope4cb130() { lock.Unlock(); }

private:
    SpinLock6437f0& lock;  // 00
};

// Values by pointer. Colliding entries are chained; the last entry of a chain points to the sentinel, a free one to nothing.
template <class Key, class Value>
class BSTHashMap
{
public:
    // Copies the value stored for a key; tells whether there is one.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uintptr_t>(a_key));
        if (_entries) {
            const Entry* entry = &_entries[hash & (_capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return false;
    }

private:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t _capacity;  // 0C
    std::uint32_t _free;      // 10
    std::uint32_t _good;      // 14
    const Entry*  _sentinel;  // 18
    std::uint64_t unk20;      // 20
    Entry*        _entries;   // 28
};

class bhkNiCollisionObject;

// Keeps the obstacles that cut holes into the navigation meshes.
class NavMeshObstacleManager
{
public:
    void ProcessActivatedObstacles();  // compared: 0x4cb130

private:
    std::uint8_t                                              unk00[0x70];              // 00
    BSTArray<NiPointer<NiRefObject>, BSTArrayHeapAllocator>   ObstaclesUpdateA;         // 70
    BSTArray<bhkNiCollisionObject*, BSTArrayHeapAllocator>    ObstaclesToAddToUpdateA;  // 88
    std::uint8_t                                              unkA0[0x18];              // A0
    BSTHashMap<bhkNiCollisionObject*, NiPointer<NiRefObject>> ColObjToObstacleMap;      // B8
};

extern SpinLock6437f0 g_lock31ecc88;
