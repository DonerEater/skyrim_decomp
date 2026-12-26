// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the text follows RecordText1364860 of unmapped/support/RecordText1364860.h and the list MovableVector1390360 of unmapped/support/MovableVector1390360.h, both of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0), over the merged FixedString_1349f30.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the moves of RecordText1364860, and clear, local and the move of MovableVector1390360, from the units of the same names in open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); its clear and local come from the merged unmapped/support/FixedVector_139e5c0.h
// TextRecord1378d60: GUESS(low) STANDIN; the original owner is unknown
// RecordText1364860: GUESS(low) STANDIN; written out here because the unit it comes from is only in the open pull request 4184; that the records hold a class derived from the library's string is a guess, see below
// MovableVector1390360: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there; written out here for the same reason
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
// kNoGrowthReport1364860, N, Unknown2, String, T, Items1378d60, heap, count, storage, clear, local, text0000, items1020, a_other, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

#include "FixedString_1349f30.h"
#include "StdAllocator.h"

// The third template argument of the strings whose append does not report that a text moves to a block. guess: the only string the type
// information names has 1 there and does report it, and appends for equal N exist with and without the report.
constexpr int kNoGrowthReport1364860 = 0;

// The text a record holds: up to N - 1 characters in place, a longer one in a block. guess: the moves of the records fit a class derived
// from the string, which passes the text on, and not a member that is the string itself. What else that class has is not known.
// The append it calls is a merged InlineText unit for each N: 0x1270740 (N 0x28), 0x128f7c0 (0x32), 0x1270a00 (0x40) and 0x1271060 (0x50)
// with the report, 0x1270cc0 (0x40) and 0x1379400 (0x1000) without it.
template <std::size_t N, int Unknown2 = 1>
class RecordText1364860 : public bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>;

    // Takes the text of a_other and leaves it empty. Used by the move constructor at 0x1472d10.
    // noexcept: the exception data of 0x1452650, which moves one text, marks it as a function that cannot throw.
    RecordText1364860(RecordText1364860&& a_other) noexcept :
        String(std::move(a_other))
    {
    }

    // Gives up the text held so far, takes the one of a_other and leaves that empty.
    // noexcept: the exception data of 0x1378d60, 0x13c17e0, 0x141a1e0 and 0x141a490 has a terminate state of its own around each text.
    RecordText1364860& operator=(RecordText1364860&& a_other) noexcept
    {
        String::operator=(std::move(a_other));
        return *this;
    }
};
static_assert(sizeof(RecordText1364860<0x28>) == 0x48, "RecordText1364860<0x28> size");
static_assert(sizeof(RecordText1364860<0x40>) == 0x60, "RecordText1364860<0x40> size");
static_assert(sizeof(RecordText1364860<0x1000, kNoGrowthReport1364860>) == 0x1020, "RecordText1364860<0x1000> size");

// Keeps up to N elements in place, and more than that in a heap block. The merged FixedVector has no move and uses the default
// allocator; the move here gives a block back through the library's own.
template <class T, std::size_t N>
class MovableVector1390360
{
public:
    // Drops the elements held so far, then copies the ones a_other keeps in place or takes over its heap block.
    // noexcept: the exception data of 0x1378d60 marks the record's move, which contains this one, as a function that cannot throw.
    MovableVector1390360& operator=(MovableVector1390360&& a_other) noexcept
    {
        clear();
        if (a_other.heap.empty())
        {
            for (std::size_t i = 0; i < a_other.count; ++i)
            {
                ::new (static_cast<void*>(&local()[i])) T(std::move(a_other.local()[i]));
            }
            count = a_other.count;
            a_other.clear();
        }
        else
        {
            heap = std::move(a_other.heap);
            count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }

    // Drops all elements, wherever they are.
    void clear()
    {
        if (heap.begin() != heap.end())
        {
            heap.clear();
        }
        count = 0;
    }

    // Returns the elements held in place.
    T* local()
    {
        return reinterpret_cast<T*>(storage);
    }

    std::vector<T, bnet::impl::StdAllocator<T>> heap;          // 00
    std::size_t count;                                         // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[N];  // 20
};

// guess: only the size of an element is known, and that it is copied as it is. The room for them is unknown; four stands in for it.
using Items1378d60 = MovableVector1390360<std::uint64_t, 4>;
static_assert(offsetof(Items1378d60, count) == 0x18, "Items1378d60::count offset");
static_assert(offsetof(Items1378d60, storage) == 0x20, "Items1378d60::storage offset");

// A text of up to 4095 characters and a list of numbers.
class TextRecord1378d60
{
public:
    // noexcept: the exception data of 0x1378d60 marks it as a function that cannot throw.
    TextRecord1378d60& operator=(TextRecord1378d60&& a_other) noexcept;  // compared: 0x1378d60

    RecordText1364860<0x1000, kNoGrowthReport1364860> text0000;   // 0000
    Items1378d60                                      items1020;  // 1020
};
static_assert(offsetof(TextRecord1378d60, items1020) == 0x1020, "TextRecord1378d60::items1020 offset");
