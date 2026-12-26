// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: the class layout and body follow the twin 0xa8ba90 (reconstruction/unmapped/support/TextReadera8ba90.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// TextReadera8bb30, SkipQuotedText, NextCharacter, unk00, end, current, kEscapea8bb30, kQuotea8bb30: GUESS(low) STANDIN; the reader class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: a reader with a cursor into its text.
class TextReadera8bb30
{
public:
    bool SkipQuotedText();  // compared: 0xa8bb30

    // Returns the character at the cursor and steps over it, or zero at the end of the text.
    char NextCharacter()
    {
        if (current == end) {
            return 0;
        }
        return *current++;
    }

    std::uint8_t unk00[0x78];  // 00
    const char*  end;          // 78
    const char*  current;      // 80
};
static_assert(offsetof(TextReadera8bb30, end) == 0x78, "TextReadera8bb30::end offset");
static_assert(offsetof(TextReadera8bb30, current) == 0x80, "TextReadera8bb30::current offset");
