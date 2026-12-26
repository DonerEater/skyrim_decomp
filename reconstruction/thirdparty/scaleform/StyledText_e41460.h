// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// StyledText_e41460::GetText, StyledText, Paragraph, GetText, GetLength, At, Resize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Paragraph_e41460, ParagraphArray_e41460, ParagraphIterator_e41460, WideBuffer_e41460, StyledText_e41460, IsFinished, text, size, data, array, index, paragraphs, unk00, unk10, a_index, a_array, a_size, a_buffer: GUESS(low); styled text and its paragraphs
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Partial view of one paragraph of styled text.
struct Paragraph_e41460
{
    const wchar_t* At(std::size_t a_index) const { return (text && a_index < size) ? text + a_index : nullptr; }

    wchar_t*    text;  // 00
    std::size_t size;  // 08
};

// Partial view of the list of paragraphs.
struct ParagraphArray_e41460
{
    Paragraph_e41460** data;  // 00
    std::size_t        size;  // 08
};

// A position in the paragraph list.
class ParagraphIterator_e41460
{
public:
    explicit ParagraphIterator_e41460(const ParagraphArray_e41460* a_array) : array(a_array), index(0) {}

    bool IsFinished() const { return !array || index < 0 || index >= static_cast<std::int64_t>(static_cast<std::int32_t>(array->size)); }

    Paragraph_e41460* operator*() const { return array->data[index]; }

    void operator++()
    {
        if (index < static_cast<std::int64_t>(array->size)) {
            ++index;
        }
    }

    const ParagraphArray_e41460* array;  // 00
    std::int64_t                 index;  // 08
};

// Partial view of a buffer of wide characters.
class WideBuffer_e41460
{
public:
    void Resize(std::size_t a_size);  // callee at 0xe2e6d0

    wchar_t* text;  // 00
};

// Partial view of styled text.
class StyledText_e41460
{
public:
    std::size_t GetLength() const;  // callee at 0xe40800
    void        GetText(WideBuffer_e41460* a_buffer) const;

    std::uint8_t          unk00[0x10];  // 00
    std::uint64_t         unk10;        // 10
    ParagraphArray_e41460 paragraphs;   // 18
};
