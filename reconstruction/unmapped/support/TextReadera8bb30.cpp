// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: the class layout and body follow the twin 0xa8ba90 (reconstruction/unmapped/support/TextReadera8ba90.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa8bb30 TextReadera8bb30::SkipQuotedText
// CI hash: 0xa8bb30 ?SkipQuotedText@TextReadera8bb30@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0xa8ba90 (reconstruction/unmapped/support/TextReadera8ba90.cpp, same change)
#include "TextReadera8bb30.h"

constexpr char kEscapea8bb30 = 0x5C;  // backslash
constexpr char kQuotea8bb30 = 0x27;  // single quote

// Moves the cursor past the closing single quote; a backslash hides the character after it.
// Returns false when the text ends first.
bool TextReadera8bb30::SkipQuotedText()
{
    char character = 0;
    while (current != end) {
        character = NextCharacter();
        if (character == kEscapea8bb30) {
            NextCharacter();
        } else if (character == kQuotea8bb30) {
            break;
        }
    }
    return character == kQuotea8bb30;
}
