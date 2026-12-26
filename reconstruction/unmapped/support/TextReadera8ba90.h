// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextReadera8ba90, SkipQuotedText, NextCharacter, unk00, end, current, kEscapea8ba90, kQuotea8ba90: GUESS(low) STANDIN; the reader class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: a reader with a cursor into its text.
class TextReadera8ba90
{
public:
    bool SkipQuotedText();  // compared: 0xa8ba90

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
static_assert(offsetof(TextReadera8ba90, end) == 0x78, "TextReadera8ba90::end offset");
static_assert(offsetof(TextReadera8ba90, current) == 0x80, "TextReadera8ba90::current offset");
