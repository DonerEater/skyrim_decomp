// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::Render::Text::Paragraph_e3bc70::CharactersIterator::operator+=, NextIndex, IsFinished, GetSize, Index, Length, pData, Data, Size, pArray, pText, FormatIterator, pFormatInfo, CurTextIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Scaleform, Render, Text, Paragraph_e3bc70, Object_e3bc70, RangeArray_e3bc70, RangeIterator_e3bc70, TextBuffer_e3bc70: GUESS(low); advances a paragraph character iterator by n code points
#pragma once

namespace Scaleform
{
namespace Render
{
namespace Text
{
struct Object_e3bc70
{
    __int64 Index;
    unsigned __int64 Length;
    void* pData;

    // Returns the exclusive end index of this format range.
    __int64 NextIndex() const { return Index + static_cast<__int64>(Length); }
};

struct RangeArray_e3bc70
{
    Object_e3bc70* Data;
    unsigned __int64 Size;
};

struct RangeIterator_e3bc70
{
    const RangeArray_e3bc70* pArray;
    __int64 Index;

    // Returns true when Index is outside [0, pArray->Size).
    bool IsFinished() const
    {
        return Index < 0 || static_cast<unsigned __int64>(Index) >= pArray->Size;
    }

    // Dereferences the current format range entry.
    const Object_e3bc70& operator*() const { return pArray->Data[Index]; }

    // Advances to the next format range if not already at the end.
    void operator++()
    {
        if (Index < static_cast<__int64>(pArray->Size))
            ++Index;
    }
};

struct TextBuffer_e3bc70
{
    wchar_t* pText;
    unsigned __int64 Size;

    // Returns the character count of the buffer.
    unsigned __int64 GetSize() const { return Size; }
};

class Paragraph_e3bc70
{
public:
    class CharactersIterator
    {
    public:
        // Advances by one character and steps FormatIterator past ended ranges.
        void operator++()
        {
            if (pText && CurTextIndex < pText->GetSize())
            {
                ++CurTextIndex;
                if (!FormatIterator.IsFinished())
                {
                    const Object_e3bc70& range = *FormatIterator;
                    if (CurTextIndex >= static_cast<unsigned __int64>(range.NextIndex()))
                        ++FormatIterator;
                }
            }
            else
            {
                CurTextIndex = pText->GetSize();
            }
        }

        void operator+=(unsigned __int64 n);

        unsigned char unk00[0x18];
        const void* pFormatInfo;
        RangeIterator_e3bc70 FormatIterator;
        const TextBuffer_e3bc70* pText;
        unsigned __int64 CurTextIndex;
    };
};
}
}
}
