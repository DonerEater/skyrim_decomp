// Source exposure: mixed (the pinned image listing; community declarations, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CountedBase_9b5ed0, RecordCache_9b5ed0, RecordTable_9b5ed0, RecordMap_9b5ed0, Record_9b5ed0, RecordPtr_9b5ed0, NoPreviousValue_9b5ed0: GUESS(low) STANDIN
// GetOrCreate, Reset, Set, Lookup, SetAt, Release, record, refCount, unk00, unk04, unk08, unk10, unk18, kMemoryContext, a_key, a_value, a_out, a_record, a_other, a_previous, noPrevious, map, table, Entry, capacity, freeCount, lastFree, sentinel, entries: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The number of holders of a record; a new record has none.
struct CountedBase_9b5ed0
{
    CountedBase_9b5ed0() : refCount(0) {}

    long          refCount;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(CountedBase_9b5ed0) == 0x8, "CountedBase_9b5ed0 size");

// A counted record; what it describes is unknown.
struct Record_9b5ed0 : CountedBase_9b5ed0
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Drops one reference; accepts null.
    // noexcept: it only gives a counted record back; the exception data of the caller 0x9b5ed0 has no state for the temporary holder that is alive
    // at the call.
    static void Release(Record_9b5ed0* a_record) noexcept;  // callee at 0x9b9000

    std::uint64_t unk08 = 0;  // 08
    std::uint64_t unk10 = 0;  // 10
    std::uint64_t unk18 = 0;  // 18
};
static_assert(sizeof(Record_9b5ed0) == 0x20, "Record_9b5ed0 size");

// Holds one reference to a record.
class RecordPtr_9b5ed0
{
public:
    explicit RecordPtr_9b5ed0(Record_9b5ed0* a_record) : record(a_record)
    {
        if (record) {
            _InterlockedIncrement(&record->refCount);  // records are shared between threads
        }
    }

    ~RecordPtr_9b5ed0() { Record_9b5ed0::Release(record); }

    RecordPtr_9b5ed0& operator=(const RecordPtr_9b5ed0& a_other)
    {
        if (a_other.record != record) {
            Record_9b5ed0* const previous = record;
            if (a_other.record) {
                _InterlockedIncrement(&a_other.record->refCount);  // records are shared between threads
            }
            record = a_other.record;
            Record_9b5ed0::Release(previous);
        }
        return *this;
    }

    // Points at another record.
    void Reset(Record_9b5ed0* a_record) { *this = RecordPtr_9b5ed0(a_record); }

    Record_9b5ed0* record;  // 00
};

// Ignores the value that an entry had before.
struct NoPreviousValue_9b5ed0
{
};

// The scatter table in the map. The merged unmapped/support/ScatterTable_9b66e0.h compares SetAt with types of its own.
class RecordTable_9b5ed0
{
public:
    bool SetAt(const std::uint32_t& a_key, const RecordPtr_9b5ed0& a_value, NoPreviousValue_9b5ed0& a_previous);  // callee at 0x9b66e0

    // Stores a value under a key.
    bool Set(const std::uint32_t& a_key, const RecordPtr_9b5ed0& a_value)
    {
        NoPreviousValue_9b5ed0 noPrevious;
        return SetAt(a_key, a_value, noPrevious);
    }

    struct Entry;

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(RecordTable_9b5ed0) == 0x28, "RecordTable_9b5ed0 size");

// A map from a number to a record. The merged unmapped/support/Table19cb50.h compares Lookup with types of its own.
class RecordMap_9b5ed0
{
public:
    bool Lookup(const std::uint32_t& a_key, RecordPtr_9b5ed0& a_out) const;  // callee at 0x9b76e0

    std::uint64_t      unk00;  // 00
    RecordTable_9b5ed0 table;  // 08
};

class RecordCache_9b5ed0
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x18;

    void GetOrCreate(std::uint32_t a_key, RecordPtr_9b5ed0& a_out);  // compared: 0x9b5ed0

    std::uint64_t    unk00[21];  // 00
    RecordMap_9b5ed0 map;        // A8
};
static_assert(offsetof(RecordCache_9b5ed0, map) == 0xA8, "RecordCache_9b5ed0 map offset");
