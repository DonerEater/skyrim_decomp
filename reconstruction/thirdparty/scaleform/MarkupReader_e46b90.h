// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MarkupReader_e46b90::SkipSpaces, MarkupReader_e46b90::SkipName, SkipSpaces, SkipName, IsFinished, GetChar, DecodeEscapedChar: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// CharIter_e46b90, MarkupReader_e46b90, g_spaceTable_e46b90, IsSpace_e46b90, State, kError, kStartElement, kAttribute, kValue, current, next, end, character, handleEscapes, unk00, state, chars: GUESS(low); a markup reader
#pragma once

#include <cstddef>
#include <cstdint>

// A position in wide markup text, with the character there already decoded.
class CharIter_e46b90
{
public:
    bool          IsFinished() const { return current >= end; }
    std::uint32_t GetChar() const { return character; }

    void operator++()
    {
        current = next;
        if (handleEscapes && *current == '&') {
            DecodeEscapedChar();
        } else if (current < end) {
            character = *current;
            next = current + 1;
        }
    }

    const wchar_t* current;        // 00
    const wchar_t* next;           // 08
    const wchar_t* end;            // 10
    std::uint32_t  character;      // 18
    bool           handleEscapes;  // 1C

private:
    void DecodeEscapedChar();  // callee at 0xe3e040
};

extern const std::uint16_t g_spaceTable_e46b90[];  // data at 0x1a25360

// A two level bit table over the sixteen bit characters.
inline int IsSpace_e46b90(wchar_t a_char)
{
    unsigned offset = g_spaceTable_e46b90[a_char >> 8];
    if (offset == 0) {
        return 0;
    }
    if (offset == 1) {
        return 1;
    }
    return (g_spaceTable_e46b90[offset + ((a_char >> 4) & 15)] & (1 << (a_char & 15))) != 0;
}

// Partial view of the markup reader.
class MarkupReader_e46b90
{
public:
    enum State
    {
        kError = 1,
        kStartElement = 2,
        kAttribute = 7,
        kValue = 8
    };

    void SkipSpaces();
    void SkipName();

    std::uint64_t   unk00;  // 00
    std::int32_t    state;  // 08
    CharIter_e46b90 chars;  // 10
};
