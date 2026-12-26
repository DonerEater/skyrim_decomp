// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_cf1200, Group_cf1200, Self_cf1200, Iterator, Functioncf1200, unk00, val08, b0C, flag0D, unk0E, data00, unk08, count10, unk14, ptr, Begin, End, groups60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_cf1200
{
    std::uint8_t unk00[0x8];
    std::int32_t val08;
    std::uint8_t b0C;
    std::uint8_t flag0D;
    std::uint8_t unk0E[0xA];
};
static_assert(offsetof(Entry_cf1200, val08) == 0x8, "Entry_cf1200::val08");
static_assert(offsetof(Entry_cf1200, b0C) == 0xC, "Entry_cf1200::b0C");
static_assert(offsetof(Entry_cf1200, flag0D) == 0xD, "Entry_cf1200::flag0D");
static_assert(sizeof(Entry_cf1200) == 0x18, "Entry_cf1200 size");

struct Group_cf1200
{
    struct Iterator
    {
        // Constructs an iterator pointing to a_ptr.
        explicit Iterator(const Entry_cf1200* a_ptr) : ptr(a_ptr) {}

        // Destroys the iterator.
        ~Iterator() {}

        // Returns true if this iterator points to a different element than a_other.
        bool operator!=(const Iterator& a_other) const { return ptr != a_other.ptr; }

        // Advances the iterator to the next entry.
        Iterator& operator++()
        {
            ++ptr;
            return *this;
        }

        // Returns the current entry.
        const Entry_cf1200& operator*() const { return *ptr; }

        const Entry_cf1200* ptr;
    };

    // Returns an iterator to the first element, or null when empty.
    Iterator Begin() const
    {
        return Iterator(count10 == 0u ? nullptr : data00);
    }

    // Returns an iterator past the last element, or null when empty.
    Iterator End() const
    {
        return Iterator(count10 == 0u ? nullptr : data00 + count10);
    }

    Entry_cf1200* data00;
    std::uint8_t  unk08[0x8];
    std::uint32_t count10;
    std::uint8_t  unk14[0x4];
};
static_assert(offsetof(Group_cf1200, count10) == 0x10, "Group_cf1200::count10");
static_assert(sizeof(Group_cf1200) == 0x18, "Group_cf1200 size");

struct Self_cf1200
{
    std::uint8_t  unk00[0x60];
    Group_cf1200* groups60;
};
static_assert(offsetof(Self_cf1200, groups60) == 0x60, "Self_cf1200::groups60");

std::uint16_t Functioncf1200(const Self_cf1200* a_self, std::int32_t a_idx, std::uint8_t* a_out, std::uint32_t a_maxLen);  // compared: 0xcf1200
