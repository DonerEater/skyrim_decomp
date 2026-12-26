// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function810470, NameRef_810470, SaveBuffer_810470, KeyObj_810470, HashMap_810470, Owner_810470: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NameRef_810470
{
    const char* text;  // 00
};

struct SaveBuffer_810470
{
    void WriteCount(std::uint32_t a_count);                                                             // 0x639cd0
    void WriteName(const char* a_name, std::uint32_t a_flags);                                          // 0x639b90
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_flags);  // 0x639f00
};

struct KeyObj_810470
{
    virtual void                  Slot00();                                                    // 00
    virtual void                  Slot08();                                                    // 08
    virtual void                  Slot10();                                                    // 10
    virtual void                  Slot18();                                                    // 18
    virtual const NameRef_810470* GetName();                                                   // 20
    virtual void                  Save(SaveBuffer_810470* a_buf, std::uint8_t* a_data);        // 28
};

struct HashMap_810470
{
    struct Entry
    {
        // Returns true when this bucket slot is unoccupied.
        bool IsEmpty() const { return !next; }

        KeyObj_810470* first;   // 00
        std::uint32_t  second;  // 08
        Entry*         next;    // 10
    };
    static_assert(sizeof(Entry) == 0x18, "HashMap_810470::Entry size");
    static_assert(offsetof(Entry, second) == 0x08, "HashMap_810470::Entry::second offset");
    static_assert(offsetof(Entry, next) == 0x10, "HashMap_810470::Entry::next offset");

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
        Iterator     first(nullptr, nullptr);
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

    // Reads the key and offset at the iterator slot when present.
    void GetAt(const Iterator& a_iter, KeyObj_810470*& a_key, std::uint32_t& a_offset) const
    {
        if (a_iter.entry) {
            a_key = a_iter.entry->first;
            a_offset = a_iter.entry->second;
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(HashMap_810470) == 0x28, "HashMap_810470 size");

struct Owner_810470
{
    std::uint64_t  unk00;   // 00
    HashMap_810470 map08;   // 08
    std::uint8_t*  base30;  // 30
    std::uint64_t  unk38;   // 38
    std::uint32_t  tail40;  // 40
};
static_assert(offsetof(Owner_810470, map08) == 0x08, "Owner_810470::map08 offset");
static_assert(offsetof(Owner_810470, base30) == 0x30, "Owner_810470::base30 offset");
static_assert(offsetof(Owner_810470, tail40) == 0x40, "Owner_810470::tail40 offset");

void Function810470(Owner_810470* a_self, SaveBuffer_810470* a_buf);  // compared: 0x810470
