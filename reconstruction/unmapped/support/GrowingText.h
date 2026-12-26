// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/FixedString_1349f30.h, with a default constructor; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GrowingText: GUESS(low) STANDIN; the library's own class is bnet::impl::FixedString, whose instances here are not established
// N, Kind, heap, length, local, append, clear, data, size, other, text, count: GUESS(low)
// Adapted bodies: the move constructor, operator=, data, size and clear, from FixedString in unmapped/support/FixedString_1349f30.h.
#pragma once

#include <cstddef>
#include <utility>
#include <vector>

#include "GrowthAllocator.h"

// Text of up to N - 1 characters held in place; longer text goes to the vector. The merged bnet::impl::FixedString in
// FixedString_1349f30.h has the same members and the same move. It is not used here: these texts are also made without arguments,
// and the assignment inside their move is not a terminate region of its own.
// Kind tells apart text classes of one size: for 40 and for 64 characters the image has two move constructors that take the same
// steps. What else sets the two classes apart is not known.
template <std::size_t N, int Kind = 1>
class GrowingText
{
public:
    GrowingText() { clear(); }

    // Takes the other text and leaves it empty.
    // noexcept: the function's exception data in the image carries the noexcept flag, although append may ask for memory.
    GrowingText(GrowingText&& other) noexcept
    {
        *this = std::move(other);
    }

    GrowingText& operator=(GrowingText&& other)
    {
        clear();
        if (other.heap.capacity() > 0)
        {
            heap = std::move(other.heap);
            length = other.length;
        }
        else
        {
            append(other.data(), other.size());
        }
        other.clear();
        return *this;
    }

    const char* data() const { return heap.capacity() > 0 ? heap.data() : local; }
    std::size_t size() const { return length; }

    void append(const char* text, std::size_t count);  // not written here; one function for each size

    void clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    std::vector<char, GrowthAllocator<char>> heap;  // 00
    std::size_t length;                             // 18
    char local[N];                                  // 20
};

static_assert(sizeof(GrowingText<40>) == 0x48, "GrowingText<40> size");
static_assert(sizeof(GrowingText<64>) == 0x60, "GrowingText<64> size");

// The moves that the image has as functions of their own. They are declared here so that they are called.
// noexcept: from the class above
template <>
GrowingText<16>::GrowingText(GrowingText<16>&& other) noexcept;  // callee at 0x144aca0
// noexcept: from the class above
template <>
GrowingText<32>::GrowingText(GrowingText<32>&& other) noexcept;  // callee at 0x137c310
// noexcept: from the class above
template <>
GrowingText<40>::GrowingText(GrowingText<40>&& other) noexcept;  // callee at 0x130c6e0
// noexcept: from the class above
template <>
GrowingText<40, 2>::GrowingText(GrowingText<40, 2>&& other) noexcept;  // callee at 0x13f9860
// noexcept: from the class above
template <>
GrowingText<50>::GrowingText(GrowingText<50>&& other) noexcept;  // callee at 0x14525a0
// noexcept: from the class above
template <>
GrowingText<64>::GrowingText(GrowingText<64>&& other) noexcept;  // callee at 0x137c470
// noexcept: from the class above
template <>
GrowingText<64, 2>::GrowingText(GrowingText<64, 2>&& other) noexcept;  // callee at 0x13f9910
// noexcept: from the class above
template <>
GrowingText<80>::GrowingText(GrowingText<80>&& other) noexcept;  // callee at 0x1452650
// noexcept: from the class above
template <>
GrowingText<128>::GrowingText(GrowingText<128>&& other) noexcept;  // callee at 0x13f99c0
// noexcept: from the class above
template <>
GrowingText<200>::GrowingText(GrowingText<200>&& other) noexcept;  // callee at 0x144ad50
