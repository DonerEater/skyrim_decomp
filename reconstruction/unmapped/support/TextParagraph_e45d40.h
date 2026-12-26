// Source exposure: mixed (this project's unit for 0xe44b00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ParagraphFormats_e45d40, TextParagraph_e45d40: GUESS(low) STANDIN
// Insert, a_position, a_length, GetCharacter, a_index, data, size, GetLength, length, HasNull, MoveFormatOfEnd, unk10, formats, end: GUESS(low)
// GFxParagraphFormats, Remove: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/GFxStyledText_e413d0.h"

#include <cstdint>

// The formats of a paragraph, with the function that makes room.
class ParagraphFormats_e45d40 : public GFxParagraphFormats
{
public:
    void Insert(std::uint64_t a_position, std::uint64_t a_length);  // callee at 0xe3e690
};

// The paragraph of the included header, with those formats.
class TextParagraph_e45d40
{
public:
    // The place of a character, or null when it is outside of the text.
    wchar_t* GetCharacter(std::uint64_t a_index) const { return data && a_index < size ? data + a_index : nullptr; }

    // The size without the null at the end.
    std::uint64_t GetLength() const
    {
        std::uint64_t length = size;
        if (length > 0 && *GetCharacter(length - 1) == 0) {
            --length;
        }
        return length;
    }

    bool HasNull() const
    {
        const std::uint64_t length = size;
        return length > 0 && *GetCharacter(length - 1) == 0;
    }

    void MoveFormatOfEnd();  // compared: 0xe45d40

    wchar_t*                data;      // 00
    std::uint64_t           size;      // 08
    void*                   unk10[2];  // 10
    ParagraphFormats_e45d40 formats;   // 20
};
