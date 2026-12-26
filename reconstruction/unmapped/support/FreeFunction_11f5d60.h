// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; EntryRef_11f5d60::operator= follows this project's skyrim/interface/MessageBoxMenu_962f50.h.
// Function11f5d60, Functionce25f0, ReadWriteLock_11f5d60, ReadLockGuard_11f5d60, Entry_11f5d60, EntryRef_11f5d60, EntryMap_11f5d60, Registry_11f5d60, Node, Lock, Unlock, IncRef, DecRef, Find, writerThread, lockCount, lock, refCount, marked, object, key, value, next, capacity, freeCount, sentinel, nodes, entries, a_registry, a_key, a_hash, a_lock, a_other: GUESS(low)
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>

// external: 0xce25f0; hashes an eight-byte key
void Functionce25f0(std::uint32_t& a_hash, std::uint64_t a_key);

class ReadWriteLock_11f5d60
{
public:
    void Lock();    // external: 0xce3250
    void Unlock();  // external: 0xce3510

    std::uint32_t writerThread;  // 00
    std::uint32_t lockCount;     // 04
};

// Holds a lock for reading while it exists.
class ReadLockGuard_11f5d60
{
public:
    explicit ReadLockGuard_11f5d60(ReadWriteLock_11f5d60* a_lock) :
        lock(a_lock)
    {
        lock->Lock();
    }

    ~ReadLockGuard_11f5d60()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    ReadWriteLock_11f5d60* lock;  // 00
};

// A counted object that can be marked.
class Entry_11f5d60
{
public:
    virtual ~Entry_11f5d60();  // 00

    void IncRef()
    {
        // One more owner, counted atomically.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // The last owner to leave deletes the object.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    std::uint8_t unk08[0x20];  // 08
    long         refCount;     // 28
    std::uint8_t unk2C[0x5D];  // 2C
    bool         marked;       // 89
};
static_assert(offsetof(Entry_11f5d60, refCount) == 0x28, "refCount offset");
static_assert(offsetof(Entry_11f5d60, marked) == 0x89, "marked offset");

// Owns one reference to an entry.
class EntryRef_11f5d60
{
public:
    EntryRef_11f5d60() :
        object(nullptr)
    {}

    ~EntryRef_11f5d60()
    {
        if (object) {
            object->DecRef();
        }
    }

    // Takes a reference to the other one's entry and gives up the one held before.
    EntryRef_11f5d60& operator=(const EntryRef_11f5d60& a_other)
    {
        if (object != a_other.object) {
            Entry_11f5d60* const old = object;
            Entry_11f5d60* const next = a_other.object;
            if (next) {
                next->IncRef();
            }
            object = next;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    Entry_11f5d60* object;  // 00
};

// A chained hash table from an eight-byte key to an entry.
class EntryMap_11f5d60
{
public:
    struct Node
    {
        std::uint64_t    key;    // 00
        EntryRef_11f5d60 value;  // 08
        Node*            next;   // 10
    };

    Node* Find(std::uint64_t a_key) const
    {
        std::uint32_t hash;
        Functionce25f0(hash, a_key);
        if (nodes) {
            Node* node = &nodes[hash & (capacity - 1)];
            if (node->next) {
                do {
                    if (node->key == a_key) {
                        return node;
                    }
                    node = node->next;
                } while (node != sentinel);
            }
        }
        return nullptr;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint64_t freeCount;  // 08
    Node*         sentinel;   // 10
    std::uint64_t unk18;      // 18
    Node*         nodes;      // 20
};
static_assert(offsetof(EntryMap_11f5d60, nodes) == 0x20, "nodes offset");

class Registry_11f5d60
{
public:
    std::uint8_t          unk0000[0x1090];  // 0000
    ReadWriteLock_11f5d60 lock;             // 1090
    std::uint64_t         unk1098;          // 1098
    EntryMap_11f5d60      entries;          // 10A0
};
static_assert(offsetof(Registry_11f5d60, lock) == 0x1090, "lock offset");
static_assert(offsetof(Registry_11f5d60, entries) == 0x10A0, "entries offset");

bool Function11f5d60(Registry_11f5d60* a_registry, const std::uint64_t* a_key);  // compared: 0x11f5d60
