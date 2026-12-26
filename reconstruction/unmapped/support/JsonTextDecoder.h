// Source exposure: mixed (the pinned image listing; the merged unmapped/buffers/UnescapedText13710a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; a Unicode escape is handed to the merged UnescapedText13710a0::AppendTo.
// UnescapedText13710a0, AppendTo: from unmapped/buffers/UnescapedText13710a0.h, labelled there
// JsonTextDecoder, UnescapedLetter, DecodeCharacter, kBackslash, kSlash, kUnicodeEscapeSize, Text, a_out, a_letter, a_position, a_escaped, character, decoded: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>

#include "../buffers/UnescapedText13710a0.h"

// The steps with which the JsonDecode functions turn the raw text of a JSON string into plain UTF-8 text.
// Every JsonDecode function does the same for its own type of text object, so the steps form a template over that type.
template <class Text>
struct JsonTextDecoder
{
    static constexpr char kBackslash = 0x5C;  // starts an escape
    static constexpr char kSlash = 0x2F;      // forward slash

    // A complete Unicode escape: the backslash, the letter u and four hexadecimal digits.
    static constexpr std::size_t kUnicodeEscapeSize = 6;

    // inline: helper of DecodeCharacter.
    // Returns the character that a one-letter escape stands for.
    // NOTE: original gives a space for every other letter, also for the JSON escapes b and f.
    static char UnescapedLetter(char a_letter)
    {
        char character = ' ';
        switch (a_letter) {
        case '"':
            character = '"';
            break;
        case kBackslash:
            character = kBackslash;
            break;
        case kSlash:
            character = kSlash;
            break;
        case 'n':
            character = '\n';
            break;
        case 'r':
            character = '\r';
            break;
        case 't':
            character = '\t';
            break;
        }
        return character;
    }

    // inline: shared by the JsonDecode functions.
    // Handles the character at a_position: appends it, starts an escape, or ends one and appends what it stands for.
    // a_escaped tells that the character before it was the backslash of an escape.
    // NOTE: original does not check that the four digits of a Unicode escape lie before the end of the text.
    static void DecodeCharacter(const char*& a_position, bool& a_escaped, Text& a_out)
    {
        const char character = *a_position;
        char       decoded;
        if (a_escaped) {
            if (character == 'u') {
                UnescapedText13710a0::AppendTo(a_position - 1, kUnicodeEscapeSize, &a_out);
                a_position += kUnicodeEscapeSize - 2;  // the backslash is already passed, and the loop of the caller steps over the last digit
                a_escaped = false;
                return;
            }
            a_escaped = false;
            decoded = UnescapedLetter(character);
        } else if (character == kBackslash) {
            a_escaped = true;
            return;
        } else {
            decoded = character;
        }
        a_out.Append(&decoded, 1);
    }
};
