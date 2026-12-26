// Source exposure: mixed (type names in the pinned image; the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed only through the origin check, which reports a resemblance to three files of it; none was opened for this change).
// Code origin: original reconstruction written from the pinned image listing; nothing was adapted from the sibling files named below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426a0000_d_gs.cpp:638 resembles FixedString, and line 631 resembles clear (not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142620000_f_o2.cpp:181 resembles operator= (not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426d0000_8_gs.cpp:320 resembles data (not opened for this change; nothing was adapted from it; CC0-1.0)
// bnet::impl::FixedString: EXE_RTTI; the type information names the narrow string
// WideString1349f30: GUESS(low)
// Char, Unknown1, Unknown2, heap, length, local, append, clear, data, size: GUESS(low); so is the character type
// std::move, std::size_t, std::vector: the standard library's own names
// Adapted bodies: none known. The origin check reports FixedString, operator=, data and clear as similar to the places of momusdigital/f4_decomp@ac7151ed in the Sibling source lines (CC0-1.0).
#pragma once

#include <cstddef>
#include <utility>
#include <vector>

#include "StdAllocator.h"

namespace bnet
{
namespace impl
{
// String with room for N characters in place, the terminator included; longer text lives in the vector. Merged InlineText (ServiceRequest.h) has the
// same layout but no move, and keeps the longer text in a block of its own.
template <std::size_t N, int Unknown1, int Unknown2, class Allocator>
class FixedString
{
public:
    using Char = typename Allocator::value_type;

    // Starts empty.
    FixedString() { clear(); }

    // Not reconstructed here; guess: starts with a copy of count characters of text.
    FixedString(const Char* text, std::size_t count);  // callee: 0x1446420 (N 6000)

    // Takes the other string's text and leaves it empty.
    // noexcept: the function's exception data in the image carries the noexcept flag, and a terminate state covers its calls,
    // although append may ask for memory. The same holds for all four compared instances.
    FixedString(FixedString&& other) noexcept  // compared: 0x1349f30, 0x1349fe0, 0x1383ca0, 0x141d140
    {
        *this = std::move(other);
    }

    // noexcept: a second terminate state lies inside the constructor's, around the assignment written into it.
    FixedString& operator=(FixedString&& other) noexcept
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

    const Char* data() const { return heap.capacity() > 0 ? heap.data() : local; }
    std::size_t size() const { return length; }

    void append(const Char* text, std::size_t count);  // callees: 0x12ddcc0 (N 48), 0x12ddef0 (4048), 0x1384710 (256), 0x141de40 (150)

    void clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    std::vector<Char, Allocator> heap;  // 0x00
    std::size_t length;                 // 0x18
    Char local[N];                      // 0x20
};
}  // namespace impl
}  // namespace bnet

using WideString1349f30 = bnet::impl::FixedString<48, 1, 1, bnet::impl::StdAllocator<wchar_t>>;
static_assert(offsetof(WideString1349f30, length) == 0x18, "length follows the vector");
static_assert(offsetof(WideString1349f30, local) == 0x20, "local text follows the length");
static_assert(sizeof(WideString1349f30) == 0x80, "the text ends the object");
