// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function125dbc0, MoveArrayElements_125dbc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void MoveArrayElements_125dbc0(
    std::uint32_t* a_size,
    void*          a_data,
    std::uint32_t  a_to,
    std::uint32_t  a_from,
    std::uint32_t  a_count,
    std::uint32_t  a_elemSize);  // callee: 0xce0980

struct Entry_125dbc0
{
    ~Entry_125dbc0();  // callee: 0x125ad10

    // Returns the entry name or an empty string when unset.
    inline const char* GetName() const
    {
        // literal: OBSERVED; empty string
        return name18 ? name18 : "";
    }

    std::uint64_t unk00[3];  // 00
    const char*   name18;    // 18
    std::uint64_t unk20;     // 20
};
static_assert(offsetof(Entry_125dbc0, name18) == 0x18, "Entry_125dbc0::name18 offset");
static_assert(sizeof(Entry_125dbc0) == 0x28, "Entry_125dbc0 size");

struct EntryIterator_125dbc0
{
    // Constructs an iterator pointing at a_ptr.
    explicit inline EntryIterator_125dbc0(Entry_125dbc0* a_ptr) : ptr00(a_ptr) {}
    // Copies an iterator position.
    inline EntryIterator_125dbc0(const EntryIterator_125dbc0& a_other) : ptr00(a_other.ptr00) {}
    // Destroys the iterator without releasing elements.
    inline ~EntryIterator_125dbc0() {}

    // Dereferences the iterator to access the current entry.
    inline Entry_125dbc0* operator->() const { return ptr00; }

    // Advances the iterator to the next entry.
    inline EntryIterator_125dbc0& operator++()
    {
        ++ptr00;
        return *this;
    }

    // Compares two iterator positions for inequality.
    inline bool operator!=(const EntryIterator_125dbc0& a_other) const { return ptr00 != a_other.ptr00; }

    Entry_125dbc0* ptr00;  // 00
};

struct EntryArray_125dbc0
{
    // Returns an iterator to the first element, or null when empty.
    inline EntryIterator_125dbc0 begin()
    {
        if (size10 == 0) {
            return EntryIterator_125dbc0(nullptr);
        }
        return EntryIterator_125dbc0(data00);
    }

    // Returns an iterator past the last element, or null when empty.
    inline EntryIterator_125dbc0 end()
    {
        if (size10 == 0) {
            return EntryIterator_125dbc0(nullptr);
        }
        return EntryIterator_125dbc0(data00 + size10);
    }

    // Destroys all elements in the array and resets its size to zero.
    inline void Clear()
    {
        if (Entry_125dbc0* item = data00) {
            const std::uint32_t oldSize = size10;
            for (std::uint32_t i = 0; i < oldSize; ++i, ++item) {
                item->~Entry_125dbc0();
            }
            size10 = 0;
        }
    }

    // Removes a_count elements starting at a_first while preserving order.
    inline void RemoveRange(std::uint32_t a_first, std::uint32_t a_count)
    {
        if (a_count == size10) {
            Clear();
        } else {
            Entry_125dbc0* const item = data00 + a_first;
            for (std::uint32_t i = 0; i < a_count; ++i) {
                item[i].~Entry_125dbc0();
            }
            MoveArrayElements_125dbc0(&size10, data00, a_first, a_first + a_count, size10 - a_first - a_count, sizeof(Entry_125dbc0));
            size10 -= a_count;
        }
    }

    // Removes the element at a_where.
    inline void Erase(EntryIterator_125dbc0 a_where)
    {
        RemoveRange(static_cast<std::uint32_t>(a_where.ptr00 - data00), 1);
    }

    Entry_125dbc0* data00;      // 00
    std::uint32_t  capacity08;  // 08
    std::uint32_t  unk0C;       // 0C
    std::uint32_t  size10;      // 10
};
static_assert(offsetof(EntryArray_125dbc0, size10) == 0x10, "EntryArray_125dbc0::size10 offset");

struct Owner_125dbc0
{
    std::uint64_t      unk00[63];   // 000
    EntryArray_125dbc0 entries1F8;  // 1F8
};
static_assert(offsetof(Owner_125dbc0, entries1F8) == 0x1F8, "Owner_125dbc0::entries1F8 offset");

void Function125dbc0(Owner_125dbc0* a_self, const char* a_name);  // compared: 0x125dbc0
