// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa8ba90 TextReadera8ba90::SkipQuotedText
// CI hash: 0xa8ba90 ?SkipQuotedText@TextReadera8ba90@@QEAA_NXZ
// Adapted bodies: none
#include "TextReadera8ba90.h"

constexpr char kEscapea8ba90 = 0x5C;  // backslash
constexpr char kQuotea8ba90 = '"';

// Moves the cursor past the closing double quote; a backslash hides the character after it.
// Returns false when the text ends first.
bool TextReadera8ba90::SkipQuotedText()
{
    char character = 0;
    while (current != end) {
        character = NextCharacter();
        if (character == kEscapea8ba90) {
            NextCharacter();
        } else if (character == kQuotea8ba90) {
            break;
        }
    }
    return character == kQuotea8ba90;
}
