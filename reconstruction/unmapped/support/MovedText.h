// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: MovedText follows RecordText of unmapped/support/RecordText.h of the open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0), with an assignment added; on top of the merged FixedString_1349f30.h; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move constructor of MovedText, from RecordText of pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0)
// MovedText, kSilentGrowth: GUESS(low) STANDIN; that the records hold a class derived from the library's string is a guess, see below
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
// N, Unknown2, String, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <utility>

#include "FixedString_1349f30.h"

// The third template argument of the strings whose append does not report that a text moves to the heap. guess: the only string the type
// information names, with room for 0x800 characters, has 1 there and does report it, and appends without the report exist for other sizes.
constexpr int kSilentGrowth = 0;

// The text a record holds: up to N - 1 characters in place, a longer one in a block. guess: the moves of the records fit a class derived
// from the string, which passes the text on, and not a member that is the string itself. What else that class has is not known.
template <std::size_t N, int Unknown2 = 1>
class MovedText : public bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>
{
public:
    using String = bnet::impl::FixedString<N, 1, Unknown2, bnet::impl::StdAllocator<char>>;

    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of 0x137c310, 0x137c3c0, 0x137c470 and 0x137c520, which move one text each, marks them as functions that cannot throw.
    MovedText(MovedText&& a_other) noexcept :
        String(std::move(a_other))
    {
    }

    // Gives up the text held so far, takes the one of a_other and leaves that empty.
    // noexcept: the exception data of 0x13d10c0 and 0x13e5aa0, which assign one text each, has a terminate state around the text's assignment.
    MovedText& operator=(MovedText&& a_other) noexcept
    {
        String::operator=(std::move(a_other));
        return *this;
    }
};
static_assert(sizeof(MovedText<0x20>) == 0x40, "MovedText<0x20> size");
static_assert(sizeof(MovedText<0x800>) == 0x820, "MovedText<0x800> size");
