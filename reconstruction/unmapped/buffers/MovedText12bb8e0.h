// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original, written from the pinned image listing on the merged text class of InlineText130c6e0.h.
// SPDX-License-Identifier: CC0-1.0
// InlineText130c6e0, HookAllocator12655f0: declared and labelled in the included header
// MovedText12bb8e0, Text12bb8e0, Text137bbd0, Text12bbc60, Text142e4f0, Tag: GUESS(low) STANDIN; the text types are not identified, their capacities are those of the append methods at 0x1271380 and 0x1270cc0
// text: GUESS(low)
#pragma once

#include <cstddef>

#include "InlineText130c6e0.h"

struct Text12bb8e0;
struct Text137bbd0;
struct Text12bbc60;
struct Text142e4f0;

// An object that starts with such a text. guess: nothing else in it is moved, so nothing else is declared.
template <std::size_t Capacity, class Tag>
class MovedText12bb8e0
{
public:
    // Not declared noexcept: the exception data of the two compared constructors does not mark them as functions that cannot throw.
    MovedText12bb8e0(MovedText12bb8e0&& a_other) { text.TakeFrom(a_other.text); }

    InlineText130c6e0<Capacity, Tag> text;  // 00
};
