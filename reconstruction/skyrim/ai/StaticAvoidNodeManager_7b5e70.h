// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the table look-up follows the merged unit bssystem/UIntMap1f5830.h (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AvoidNodeMap::Find, from UIntMap1f5830::Find in bssystem/UIntMap1f5830.h (CC0-1.0)
// StaticAvoidNodeManager, IStaticAvoidNodeManager, BSTEventSink, CellAttachDetachEvent: STANDIN EXE_RTTI; the base that empties the instance slot holds no data and is left out; IStaticAvoidNodeManager is declared again because the merged headers of the class lack its virtual functions 1 and 2
// StaticAvoidNodeManager::Slot02, IStaticAvoidNodeManager::Slot01, IStaticAvoidNodeManager::Slot02: GUESS(low); virtual slots whose names are unknown
// StaticAvoidNodeManager::unk10, StaticAvoidNodeManager::nodes, StaticAvoidNodeManager::lock, a_owner, a_nodes, found, guard: GUESS(low)
// AvoidNodeMap, AvoidNodeMap::Entry, AvoidNodeMap::Find, AvoidNodeMap::GetHash, key, value, next, unk00, unk08, capacity, freeCount, unk14, sentinel, unk20, entries: GUESS(low) STANDIN
// a_key, a_value, hash, entry: GUESS(low)
// AvoidNodeList, AvoidNodeList::Function7b62b0, AvoidNodeArray: GUESS(low) STANDIN
// HashKeyce25f0, hashOut: GUESS(low); the name most merged units give this callee
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLock.h and bscore/BSSpinLockGuard_199fa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct AvoidNodeArray;
struct CellAttachDetachEvent;

void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

// The nodes kept for one key.
class AvoidNodeList
{
public:
    void Function7b62b0(AvoidNodeArray* a_nodes);  // callee at 0x7b62b0; presumably copies the nodes to the array
};

// A chained hash table from a pointer to its node list. The merged UIntMap1f5830 has the same layout and look-up for
// two plain 64-bit words; this one is typed.
class AvoidNodeMap
{
public:
    // One slot; next is null while the slot is free.
    struct Entry
    {
        const void*    key;    // 00
        AvoidNodeList* value;  // 08
        Entry*         next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    // Returns the hash of a key.
    static std::uint32_t GetHash(const void* a_key)
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        return hash;
    }

    // Copies out the value stored for the key; returns whether there is one.
    bool Find(const void* const& a_key, AvoidNodeList*& a_value) const
    {
        const std::uint32_t hash = GetHash(a_key);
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
    std::uint32_t unk14;      // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(offsetof(AvoidNodeMap, capacity) == 0x0C, "AvoidNodeMap::capacity offset");
static_assert(offsetof(AvoidNodeMap, sentinel) == 0x18, "AvoidNodeMap::sentinel offset");
static_assert(offsetof(AvoidNodeMap, entries) == 0x28, "AvoidNodeMap::entries offset");

class IStaticAvoidNodeManager
{
public:
    virtual ~IStaticAvoidNodeManager();                                      // 00
    virtual void Slot01();                                                   // 01
    virtual void Slot02(const void* a_owner, AvoidNodeArray* a_nodes) = 0;  // 02
};

template <class>
class BSTEventSink;

template <>
class BSTEventSink<CellAttachDetachEvent>
{
public:
    virtual ~BSTEventSink();  // 00
    virtual void Slot01();    // 01, gets the events; its parameters are not declared
};

// Declared again: the merged StaticAvoidNodeManager_7b59e0.h and StaticAvoidNodeManager_7b67f0.h have neither the slots
// nor the table and the lock.
class StaticAvoidNodeManager : public IStaticAvoidNodeManager, public BSTEventSink<CellAttachDetachEvent>
{
public:
    void Slot02(const void* a_owner, AvoidNodeArray* a_nodes) override;  // 02, compared: 0x7b5e70

    std::uint64_t unk10;  // 10
    AvoidNodeMap  nodes;  // 18
    BSSpinLock    lock;   // 48
};
static_assert(offsetof(StaticAvoidNodeManager, nodes) == 0x18, "StaticAvoidNodeManager::nodes offset");
static_assert(offsetof(StaticAvoidNodeManager, lock) == 0x48, "StaticAvoidNodeManager::lock offset");
static_assert(sizeof(StaticAvoidNodeManager) == 0x50, "StaticAvoidNodeManager size");
