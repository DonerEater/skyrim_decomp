// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: the class layout and body follow the twin 0xa8ba90 (reconstruction/unmapped/support/TextReadera8ba90.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa8bae0 TextReadera8bae0::SkipQuotedText
// CI hash: 0xa8bae0 ?SkipQuotedText@TextReadera8bae0@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0xa8ba90 (reconstruction/unmapped/support/TextReadera8ba90.cpp, same change)
#include "TextReadera8bae0.h"

constexpr char kEscapea8bae0 = 0x5C;  // backslash
constexpr char kQuotea8bae0 = '"';

// Moves the cursor past the closing double quote; a backslash hides the character after it.
// Returns false when the text ends first.
bool TextReadera8bae0::SkipQuotedText()
{
    char character = 0;
    while (current != end) {
        character = NextCharacter();
        if (character == kEscapea8bae0) {
            NextCharacter();
        } else if (character == kQuotea8bae0) {
            break;
        }
    }
    return character == kQuotea8bae0;
}
