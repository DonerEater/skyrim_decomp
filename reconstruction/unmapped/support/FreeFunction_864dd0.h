// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function864dd0, RefObj_864dd0, SmartPtr_864dd0, HashMap_864dd0, Tail_864dd0, SaveBuffer_864dd0, Owner_864dd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_864dd0
{
    virtual void Slot00();
    virtual void Destroy();

    // Increments the atomic reference count.
    void IncRefCount()
    {
        // Atomically increment reference count on the shared object.
        _InterlockedIncrement(&refCount);
    }

    // Decrements the atomic reference count and destroys the object when it reaches zero.
    void DecRefCount()
    {
        // Atomically decrement reference count before testing for destruction.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            Destroy();
        }
    }

    // volatile: updated via atomic reference-count intrinsics across owners.
    volatile long refCount;  // 08
};
static_assert(offsetof(RefObj_864dd0, refCount) == 0x08, "RefObj_864dd0::refCount offset");

struct SmartPtr_864dd0
{
    // Initializes an empty smart pointer.
    SmartPtr_864dd0() :
        ptr(nullptr)
    {}

    // Releases the owned reference when its count reaches zero.
    ~SmartPtr_864dd0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Assigns another smart pointer and updates reference counts.
    SmartPtr_864dd0& operator=(const SmartPtr_864dd0& a_rhs)
    {
        RefObj_864dd0* const old = ptr;
        if (old != a_rhs.ptr) {
            RefObj_864dd0* const incoming = a_rhs.ptr;
            if (incoming) {
                incoming->IncRefCount();
            }
            ptr = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    RefObj_864dd0* ptr;  // 00
};
static_assert(sizeof(SmartPtr_864dd0) == 0x08, "SmartPtr_864dd0 size");

struct HashMap_864dd0
{
    struct Entry
    {
        // Returns true when this bucket slot is unoccupied.
        bool IsEmpty() const { return !next; }

        std::uint32_t first;     // 00
        SmartPtr_864dd0 second;  // 08
        Entry* next;             // 10
    };
    static_assert(sizeof(Entry) == 0x18, "HashMap_864dd0::Entry size");
    static_assert(offsetof(Entry, second) == 0x08, "HashMap_864dd0::Entry::second offset");
    static_assert(offsetof(Entry, next) == 0x10, "HashMap_864dd0::Entry::next offset");

    struct Iterator
    {
        // Constructs an iterator over a half-open entry range.
        Iterator(Entry* a_entry, Entry* a_last) :
            entry(a_entry),
            last(a_last)
        {}

        // Advances to the next occupied slot or the end of the table.
        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && entry->IsEmpty());
            return *this;
        }

        // Compares two iterators by their current slot pointer.
        bool operator!=(const Iterator& a_rhs) const { return entry != a_rhs.entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    // Scans forward for the first occupied entry in the range.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (!a_entry->IsEmpty()) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    // Returns the number of occupied entries currently stored in the table.
    std::uint32_t Count() const { return capacity - freeCount; }

    // Returns an iterator to the first occupied entry in the table.
    Iterator Begin() const
    {
        Iterator first(nullptr, nullptr);
        Entry* const table = entries;
        if (table) {
            first.entry = table;
            first.last = table + capacity;
            first.entry = FirstUsedEntry(first.entry, first.last);
        }
        return first;
    }

    // Returns a past-the-end iterator for the table.
    Iterator End() const
    {
        Entry* const last = entries ? entries + capacity : nullptr;
        return Iterator(last, last);
    }

    // Reads the key and value at the iterator slot when present.
    void GetAt(const Iterator& a_iter, std::uint32_t& a_key, SmartPtr_864dd0& a_val) const
    {
        if (a_iter.entry) {
            a_key = a_iter.entry->first;
            a_val = a_iter.entry->second;
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};
static_assert(sizeof(HashMap_864dd0) == 0x28, "HashMap_864dd0 size");
static_assert(offsetof(HashMap_864dd0, capacity) == 0x04, "HashMap_864dd0::capacity offset");
static_assert(offsetof(HashMap_864dd0, freeCount) == 0x08, "HashMap_864dd0::freeCount offset");
static_assert(offsetof(HashMap_864dd0, entries) == 0x20, "HashMap_864dd0::entries offset");

struct SaveBuffer_864dd0
{
    void WriteCount(std::uint32_t a_count);                         // 0x639cd0
    void WriteKey(std::uint32_t a_key, std::uint32_t a_flags);      // 0x639a80
    void WriteValue(RefObj_864dd0* a_value);                        // 0x854fa0
};

struct Tail_864dd0
{
    void Save(SaveBuffer_864dd0* a_buf);  // 0x736f90

    std::uint64_t unk00;  // 00
};

struct Owner_864dd0
{
    std::uint64_t unk00;  // 00
    HashMap_864dd0 map08; // 08
    std::uint64_t unk30;  // 30
    Tail_864dd0 tail38;   // 38
};
static_assert(offsetof(Owner_864dd0, map08) == 0x08, "Owner_864dd0::map08 offset");
static_assert(offsetof(Owner_864dd0, tail38) == 0x38, "Owner_864dd0::tail38 offset");

void Function864dd0(Owner_864dd0* a_self, SaveBuffer_864dd0* a_buf);  // compared: 0x864dd0
