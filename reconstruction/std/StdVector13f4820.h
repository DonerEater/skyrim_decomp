// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector13f4820, InlineText13f4820, Capacity, Assign, a_other, a_text, a_length, heap, length, text: GUESS(low) STANDIN; the owner of the array is unknown
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "StdVector12dba20.h"

// Text with room for some characters in place; longer text goes to the heap. It starts empty.
template <std::size_t Capacity>
class InlineText13f4820
{
public:
    InlineText13f4820() :
        length(0)
    {
        text[0] = 0;
        heap.clear();
    }

    // Takes over the heap block of the other text, or copies its characters when it has none, and leaves it empty.
    InlineText13f4820(InlineText13f4820&& a_other) :
        InlineText13f4820()
    {
        if (a_other.heap.capacity() != 0) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Assign(a_other.text, a_other.length);
        }
        a_other.length = 0;
        a_other.text[0] = 0;
        a_other.heap.clear();
    }

    void Assign(const char* a_text, std::uint64_t a_length);

    std::vector<char, StdAllocator12dba20<char>> heap;            // 00
    std::uint64_t                                length;          // 18
    char                                         text[Capacity];  // 20
};

// An element of the array.
struct StdVector13f4820 : InlineText13f4820<0x40>
{
    StdVector13f4820() {}
};
static_assert(sizeof(StdVector13f4820) == 0x60, "StdVector13f4820 size");
