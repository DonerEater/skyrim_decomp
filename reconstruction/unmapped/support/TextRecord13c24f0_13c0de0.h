// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: RecordText1364860 and TextRecord13c24f0 follow the units TextRecord1378d60 and TextOrder13c17e0 in unmapped/support of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0); the loop is the compiler's standard template; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the assignment of RecordText1364860 and the defaulted move of TextRecord13c24f0, from open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0)
// TextRecord13c24f0, RecordText1364860: GUESS(low) STANDIN; the original owners are unknown; written out here because no merged header declares them
// text000, text048, a_other, kNoGrowthReport1364860, N, Unknown2, String: GUESS(low)
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
#pragma once

#include <cstddef>
#include <utility>

#include "FixedString_1349f30.h"

// The third template argument of the strings whose append does not report that a text moves to a block. guess: the only string the type
// information names has 1 there and does report it, and appends for equal N exist with and without the report.
constexpr int kNoGrowthReport1364860 = 0;

// The text a record holds: up to N - 1 characters in place, a longer one in a block. guess: the moves of the records fit a class derived
// from the string, which passes the text on, and not a member that is the string itself. What else that class has is not known.
// The append it calls is a merged InlineText unit for each N: 0x1270740 (N 0x28) and 0x1270a00 (0x40) with the report, 0x1270cc0 (0x40)
// without it.
template <std::size_t N, int Unknown2 = 1>
class RecordText1364860 : public bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>;

    // Gives up the text held so far, takes the one of a_other and leaves that empty.
    // noexcept: the exception data of 0x13c0de0 and 0x1419660 has a terminate state of its own around each text.
    RecordText1364860& operator=(RecordText1364860&& a_other) noexcept
    {
        String::operator=(std::move(a_other));
        return *this;
    }
};
static_assert(sizeof(RecordText1364860<0x28>) == 0x48, "RecordText1364860<0x28> size");
static_assert(sizeof(RecordText1364860<0x40, kNoGrowthReport1364860>) == 0x60, "RecordText1364860<0x40> size");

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
