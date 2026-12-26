// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the base class, the members and the constructor follow the merged StringViewd70580 (unmapped/support/StringViewd70580_d70580.h); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TextEntryd70610, TextSpand70610: STANDIN GUESS(low); the owner is not known
// TextEntryd70610::TextEntryd70610, a_span, unk10, text, length: GUESS(low)
// BaseD70580, owner: from unmapped/support/StringViewd70580_d70580.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/StringViewd70580_d70580.h"

// A text by its first character and its length; what the two words mean is a guess.
struct TextSpand70610
{
    const char* text;    // 00
    std::size_t length;  // 08
};

// Declared again: StringViewd70580 and TaggedEntryd70510 in unmapped/support set the same function table (0x1a2cfe0) and have
// the same members, but lack this constructor. DeletingLeafd70a10 is the destructor the table names.
class TextEntryd70610 : public BaseD70580
{
public:
    // Takes over the two words and clears the rest.
    explicit TextEntryd70610(const TextSpand70610& a_span);  // compared: 0xd70610
    // Declared only; the destructor is the one slot of the table that is known.
    virtual ~TextEntryd70610();  // 00

    bool unk10;          // 10
    const char* text;    // 18
    std::size_t length;  // 20
};
static_assert(offsetof(TextEntryd70610, owner) == 0x08, "owner offset");
static_assert(offsetof(TextEntryd70610, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(TextEntryd70610, text) == 0x18, "text offset");
static_assert(offsetof(TextEntryd70610, length) == 0x20, "length offset");
static_assert(sizeof(TextEntryd70610) == 0x28, "TextEntryd70610 size");
