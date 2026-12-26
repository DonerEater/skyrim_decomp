// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function138ee20, Element138ee20, Row138ee20, RowItem138ee20, first, last, end, count, inlineItems, unk00, unk02, unk04, unk08, unk10, row, a_first, a_last, a_target, a_other: GUESS(low) STANDIN; what the elements are is not known
#pragma once

#include <cstddef>
#include <cstdint>

// One item of the list; what its four words are is not known.
struct RowItem138ee20
{
    std::uint64_t unk00[4];  // 00
};

// The list inside an element: a heap block when there is one, else up to eight items in place.
class Row138ee20
{
public:
    // noexcept: the exception data of 0x13916e0 marks it as a function that may not throw.
    Row138ee20& operator=(Row138ee20&& a_other) noexcept;  // callee at 0x13916e0

    RowItem138ee20* first;           // 00
    RowItem138ee20* last;            // 08
    RowItem138ee20* end;             // 10
    std::size_t     count;           // 18
    RowItem138ee20  inlineItems[8];  // 20
};
static_assert(sizeof(Row138ee20) == 0x120, "Row138ee20 size");

// Three numbers, one more value and a list.
struct Element138ee20
{
    Element138ee20& operator=(Element138ee20&& a_other) = default;

    std::uint16_t unk00;  // 000
    std::uint16_t unk02;  // 002
    std::uint16_t unk04;  // 004
    std::uint64_t unk08;  // 008
    Row138ee20    row;    // 010
};
static_assert(sizeof(Element138ee20) == 0x130, "Element138ee20 size");

Element138ee20* Function138ee20(Element138ee20* a_first, Element138ee20* a_last, Element138ee20* a_target);
