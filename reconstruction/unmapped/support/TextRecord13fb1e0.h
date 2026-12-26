// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the text follows RecordText1364860 of unmapped/support/RecordText1364860.h and the list MovableVector1390360 of unmapped/support/MovableVector1390360.h, both of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0), over the merged FixedString_1349f30.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move of RecordText1364860, and clear, local and the move of MovableVector1390360, from the units of the same names in open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); its clear and local come from the merged unmapped/support/FixedVector_139e5c0.h
// TextRecord13fb1e0, BoundedText13fb1e0, Numbers13fb1e0: GUESS(low) STANDIN; the original owners are unknown
// RecordText1364860: GUESS(low) STANDIN; written out here because the unit it comes from is only in the open pull request 4184; that the records hold a class derived from the library's string is a guess, see below
// MovableVector1390360: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there; written out here for the same reason
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
// kNoGrowthReport1364860, N, Unknown2, String, T, Values13fb1e0, heap, count, storage, clear, local, a_other, i: GUESS(low)
// text000, text060, text180, text2A0, text3B0, text410, numbersC30, valuesC98, valuesCB0, valuesCC8, valuesCE0: GUESS(low)
// FixedText1259dd0, Append, length, text: from FixedText1259dd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <utility>
#include <vector>

#include "../buffers/FixedText1259dd0.h"
#include "FixedString_1349f30.h"
#include "StdAllocator.h"

// The third template argument of the strings whose append does not report that a text moves to a block. guess: the only string the type
// information names has 1 there and does report it, and appends for equal N exist with and without the report.
constexpr int kNoGrowthReport1364860 = 0;

// The text a record holds: up to N - 1 characters in place, a longer one in a block. guess: the moves of the records fit a class derived
// from the string, which passes the text on, and not a member that is the string itself. What else that class has is not known.
template <std::size_t N, int Unknown2 = 1>
class RecordText1364860 : public bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>;

    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of 0x13f9700, 0x13f9910 and 0x1452650, which move one text each, marks them as functions that cannot throw.
    RecordText1364860(RecordText1364860&& a_other) noexcept :
        String(std::move(a_other))
    {
    }
};
static_assert(sizeof(RecordText1364860<0x40, kNoGrowthReport1364860>) == 0x60, "RecordText1364860<0x40> size");
static_assert(sizeof(RecordText1364860<0x100, kNoGrowthReport1364860>) == 0x120, "RecordText1364860<0x100> size");
static_assert(sizeof(RecordText1364860<0x800, kNoGrowthReport1364860>) == 0x820, "RecordText1364860<0x800> size");

// Keeps up to N elements in place, and more than that in a heap block. The merged FixedVector has no move and uses the default
// allocator; the moves here give a block back through the library's own.
template <class T, std::size_t N>
class MovableVector1390360
{
public:
    // Takes the elements of a_other and leaves it empty.
    // noexcept: the exception data of 0x13fa300 and 0x14531e0 marks them as functions that cannot throw.
    MovableVector1390360(MovableVector1390360&& a_other) noexcept :  // callees at 0x13fa300 and 0x14531e0
        count(0)
    {
        *this = std::move(a_other);
    }

    // Drops the elements held so far, then moves the ones a_other keeps in place, with the allocator's own step for making an
    // element, or takes over its heap block.
    MovableVector1390360& operator=(MovableVector1390360&& a_other)
    {
        clear();
        if (a_other.heap.empty())
        {
            for (std::size_t i = 0; i < a_other.count; ++i)
            {
                heap.get_allocator().construct(&local()[i], std::move(a_other.local()[i]));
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

// Up to nine numbers in place.
using Numbers13fb1e0 = MovableVector1390360<std::uint64_t, 9>;
static_assert(sizeof(Numbers13fb1e0) == 0x68, "Numbers13fb1e0 size");

// The merged text with room for 255 characters and no block, whose class has no move.
class BoundedText13fb1e0 : public FixedText1259dd0
{
public:
    // Copies the characters of a_other and leaves it empty; its first member is not moved.
    // noexcept: the exception data marks 0x13cc0a0, the image's own copy of this move for the same size, as a function that cannot throw.
    BoundedText13fb1e0(BoundedText13fb1e0&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};
static_assert(sizeof(BoundedText13fb1e0) == 0x110, "BoundedText13fb1e0 size");

// guess: only that three pointers are taken over is known, not what the elements are.
using Values13fb1e0 = std::vector<std::uint64_t, bnet::impl::StdAllocator<std::uint64_t>>;

// Six texts and five lists. The function at 0x13f2b10 passes on to its move.
class TextRecord13fb1e0
{
public:
    // noexcept: the exception data of 0x13fb1e0 marks it as a function that cannot throw.
    TextRecord13fb1e0(TextRecord13fb1e0&& a_other) noexcept;  // compared: 0x13fb1e0

    RecordText1364860<0x40, kNoGrowthReport1364860>  text000;     // 000
    RecordText1364860<0x100, kNoGrowthReport1364860> text060;     // 060
    RecordText1364860<0x100, kNoGrowthReport1364860> text180;     // 180
    BoundedText13fb1e0                               text2A0;     // 2A0
    RecordText1364860<0x40, kNoGrowthReport1364860>  text3B0;     // 3B0
    RecordText1364860<0x800, kNoGrowthReport1364860> text410;     // 410
    Numbers13fb1e0                                   numbersC30;  // C30
    Values13fb1e0                                    valuesC98;   // C98
    Values13fb1e0                                    valuesCB0;   // CB0
    Values13fb1e0                                    valuesCC8;   // CC8
    Values13fb1e0                                    valuesCE0;   // CE0
};
static_assert(offsetof(TextRecord13fb1e0, text060) == 0x060, "TextRecord13fb1e0::text060 offset");
static_assert(offsetof(TextRecord13fb1e0, text180) == 0x180, "TextRecord13fb1e0::text180 offset");
static_assert(offsetof(TextRecord13fb1e0, text2A0) == 0x2A0, "TextRecord13fb1e0::text2A0 offset");
static_assert(offsetof(TextRecord13fb1e0, text3B0) == 0x3B0, "TextRecord13fb1e0::text3B0 offset");
static_assert(offsetof(TextRecord13fb1e0, text410) == 0x410, "TextRecord13fb1e0::text410 offset");
static_assert(offsetof(TextRecord13fb1e0, numbersC30) == 0xC30, "TextRecord13fb1e0::numbersC30 offset");
static_assert(offsetof(TextRecord13fb1e0, valuesC98) == 0xC98, "TextRecord13fb1e0::valuesC98 offset");
static_assert(offsetof(TextRecord13fb1e0, valuesCB0) == 0xCB0, "TextRecord13fb1e0::valuesCB0 offset");
static_assert(offsetof(TextRecord13fb1e0, valuesCC8) == 0xCC8, "TextRecord13fb1e0::valuesCC8 offset");
static_assert(offsetof(TextRecord13fb1e0, valuesCE0) == 0xCE0, "TextRecord13fb1e0::valuesCE0 offset");
static_assert(sizeof(TextRecord13fb1e0) == 0xCF8, "TextRecord13fb1e0 size");
