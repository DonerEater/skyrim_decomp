// Source exposure: mixed (the pinned image listing; the lock and its guard from community headers through bscore/BSReadWriteLock.h; 2013 map symbol names and sibling game-code names through bscore/BSTSetBase_641700.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner11f6820, Owner11f6820::Function11f6820, Owner11f6820::FindTarget, Owner11f6820::lock, Owner11f6820::table, unk0000: GUESS(low) STANDIN; the owner class is not identified
// KeyObject11f6820, Holder11f6820, Holder11f6820::keyObject: GUESS(low) STANDIN; only the address of the key object is used
// Record11f6820, Record11f6820::refCount, Record11f6820::target, unk08, unk30: GUESS(low) STANDIN; the counted value of the table
// RecordPointer11f6820, RecordPointer11f6820::record, RecordPointer11f6820::Acquire, RecordPointer11f6820::Release, a_other: GUESS(low) STANDIN; the smart pointer to a record
// Entry11f6820, Entry11f6820::key, Entry11f6820::value, Entry11f6820::next: GUESS(low) STANDIN
// Table11f6820, Table11f6820::Find, Table11f6820::capacity, Table11f6820::sentinel, Table11f6820::entries, unk00, unk10, unk20: GUESS(low) STANDIN
// CRC32Calculator, CRC32Calculator::SizeOf64: from bscore/BSTSetBase_641700.h, labelled there; the callee at 0xce25f0
// a_key, a_value, a_record, a_holder, hash, entry, found, result, previous, guard: GUESS(low)
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTSetBase_641700.h"

struct KeyObject11f6820;

// Holds the object that serves as the key.
struct Holder11f6820
{
    KeyObject11f6820* keyObject;  // 00
};


// A counted value of the table; it refers to the object the lookup returns.
class Record11f6820
{
public:
    virtual ~Record11f6820();  // 00

    std::uint64_t unk08[4];  // 08
    long refCount;           // 28
    std::uint64_t unk30[2];  // 30
    void* target;            // 40
};
static_assert(offsetof(Record11f6820, refCount) == 0x28, "Record11f6820::refCount offset");
static_assert(offsetof(Record11f6820, target) == 0x40, "Record11f6820::target offset");

// Holds one reference to a record.
class RecordPointer11f6820
{
public:
    RecordPointer11f6820() : record(nullptr) {}
    ~RecordPointer11f6820() { Release(record); }

    RecordPointer11f6820& operator=(const RecordPointer11f6820& a_other)
    {
        if (record != a_other.record) {
            Record11f6820* const previous = record;
            record = Acquire(a_other.record);
            Release(previous);
        }
        return *this;
    }

    Record11f6820* operator->() const { return record; }

private:
    static Record11f6820* Acquire(Record11f6820* a_record)
    {
        if (a_record) {
            // Several threads share the count.
            _InterlockedIncrement(&a_record->refCount);
        }
        return a_record;
    }

    static void Release(Record11f6820* a_record)
    {
        // Several threads share the count; the last owner deletes the record.
        if (a_record && _InterlockedDecrement(&a_record->refCount) == 0) {
            delete a_record;
        }
    }

    Record11f6820* record;  // 00
};

// One slot of the table. A free slot has no next entry.
struct Entry11f6820
{
    KeyObject11f6820* key;            // 00
    RecordPointer11f6820 value;  // 08
    Entry11f6820* next;          // 10
};
static_assert(sizeof(Entry11f6820) == 0x18, "Entry11f6820 size");

// The hash table from key objects to records.
class Table11f6820
{
public:
    // Copies the record of a key object out; false when the object is not in the table.
    bool Find(KeyObject11f6820* const& a_key, RecordPointer11f6820& a_value) const
    {
        bool found = false;
        KeyObject11f6820* const key = a_key;
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(key));
        if (entries) {
            const Entry11f6820* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        a_value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

private:
    std::uint32_t unk00[3];  // 00
    std::uint32_t capacity;  // 0C
    std::uint64_t unk10;     // 10
    Entry11f6820* sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry11f6820* entries;   // 28
};
static_assert(sizeof(Table11f6820) == 0x30, "Table11f6820 size");

// A partial view of the owner: its lock and the table behind it.
class Owner11f6820
{
public:
    void* Function11f6820(const Holder11f6820& a_holder);  // compared: 0x11f6820

    // The object that belongs to a key object, or null.
    void* FindTarget(const Holder11f6820& a_holder)
    {
        BSReadLockGuard guard(lock);
        void* result = nullptr;
        RecordPointer11f6820 record;
        if (table.Find(a_holder.keyObject, record)) {
            result = record->target;
        }
        return result;
    }

    std::uint64_t unk0000[530];  // 0000
    BSReadWriteLock lock;        // 1090
    Table11f6820 table;          // 1098
};
static_assert(offsetof(Owner11f6820, lock) == 0x1090, "Owner11f6820::lock offset");
static_assert(offsetof(Owner11f6820, table) == 0x1098, "Owner11f6820::table offset");
