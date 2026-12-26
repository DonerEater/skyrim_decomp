// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: RecordText1364860 and TextRecord13c24f0 follow the units TextRecord1378d60 and TextOrder13c17e0 in unmapped/support of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0); the heap step is the compiler's standard template, the order follows TextOrder13c17e0; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the assignment of RecordText1364860, the defaulted move of TextRecord13c24f0 and the comparison of TextOrder13c17e0, from open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0)
// TextOrder13c1580: GUESS(low) STANDIN; the original comparison type is unknown
// TextRecord13c24f0, RecordText1364860: GUESS(low) STANDIN; the original owners are unknown; written out here because no merged header declares them
// CompareTexts128ec10, text000, text048, a_first, a_second, a_left, a_right, a_other, kNoGrowthReport1364860, N, Unknown2, String: GUESS(low)
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
#pragma once

#include <algorithm>
#include <cstddef>
#include <utility>

#include "FixedString_1349f30.h"

// The third template argument of the strings whose append does not report that a text moves to a block. guess: the only string the type
// information names has 1 there and does report it, and appends for equal N exist with and without the report.
constexpr int kNoGrowthReport1364860 = 0;

// The text a record holds: up to N - 1 characters in place, a longer one in a block. guess: the moves of the records fit a class derived
// from the string, which passes the text on, and not a member that is the string itself. What else that class has is not known.
// The append it calls is a merged InlineText unit for each N: 0x1270740 (N 0x28) and 0x12f5ae0 (0x1F4) with the report, 0x1270cc0 (0x40)
// without it.
template <std::size_t N, int Unknown2 = 1>
class RecordText1364860 : public bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>;

    // Gives up the text held so far, takes the one of a_other and leaves that empty.
    // noexcept: the exception data of 0x13c1580 and 0x12f54c0 has a terminate state of its own around each text.
    RecordText1364860& operator=(RecordText1364860&& a_other) noexcept
    {
        String::operator=(std::move(a_other));
        return *this;
    }
};
static_assert(sizeof(RecordText1364860<0x28>) == 0x48, "RecordText1364860<0x28> size");
static_assert(sizeof(RecordText1364860<0x40, kNoGrowthReport1364860>) == 0x60, "RecordText1364860<0x40> size");

// Compares two texts that end with a zero: presumably below zero when a_first comes before a_second.
int CompareTexts128ec10(const char* a_first, const char* a_second);  // callee at 0x128ec10

// Two short texts.
class TextRecord13c24f0
{
public:
    // The program also has this move as a function of its own, at 0x13c24f0.
    // noexcept: the exception data of 0x13c24f0 marks it as a function that cannot throw.
    TextRecord13c24f0& operator=(TextRecord13c24f0&& a_other) noexcept = default;

    RecordText1364860<0x28>                         text000;  // 000
    RecordText1364860<0x40, kNoGrowthReport1364860> text048;  // 048
};
static_assert(offsetof(TextRecord13c24f0, text048) == 0x48, "TextRecord13c24f0::text048 offset");
static_assert(sizeof(TextRecord13c24f0) == 0xA8, "TextRecord13c24f0 size");

// Orders the records by their second text.
struct TextOrder13c1580
{
    // True when the second text of a_left comes before that of a_right.
    bool operator()(const TextRecord13c24f0& a_left, const TextRecord13c24f0& a_right) const
    {
        return CompareTexts128ec10(a_left.text048.data(), a_right.text048.data()) < 0;
    }
};

// The step that puts the record in from the bottom of the heap is a function of its own, at 0x13c17e0.
extern template void std::_Push_heap_by_index<TextRecord13c24f0*, TextRecord13c24f0, TextOrder13c1580>(
    TextRecord13c24f0*, std::ptrdiff_t, std::ptrdiff_t, TextRecord13c24f0&&, TextOrder13c1580);
