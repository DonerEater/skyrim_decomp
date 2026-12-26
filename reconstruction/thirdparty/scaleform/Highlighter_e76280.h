// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Highlighter_e76280::Insert, HighlightDesc, StartPos, Length, AdjStartPos, GlyphNum, Info0, Id, Info1, Info2, Info3, HighlightArray, Data, Size, Policy, GetSize, IdLess, LowerBoundSliced, LowerBound, Highlighters, LastId, CorrectionData, CursorData, StateData, Valid, HasUnderline, GetHighlighterPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Highlighter_e76280, HighlightDesc_e76280, HighlightArray_e76280, InsertAt, Insert, arr, start, end, val, first, len, half, middle, desc, id, index, pdesc, i: GUESS(low); adds a highlight under a new id, kept sorted
#pragma once

#include <cstddef>
#include <cstdint>

// One highlighted run of text.
struct HighlightDesc_e76280
{
    std::uint64_t StartPos;     // 00
    std::uint64_t Length;       // 08
    std::uint64_t AdjStartPos;  // 10
    std::uint64_t GlyphNum;     // 18
    std::uint64_t Info0;        // 20
    std::uint32_t Id;           // 28
    std::uint32_t Info1;        // 2C
    std::uint64_t Info2;        // 30
    std::uint64_t Info3;        // 38
};

// Partial view of the growable array of highlights.
struct HighlightArray_e76280
{
    HighlightDesc_e76280* Data;    // 00
    std::size_t           Size;    // 08
    std::size_t           Policy;  // 10

    std::size_t GetSize() const { return Size; }
    const HighlightDesc_e76280& operator[](std::size_t index) const { return Data[index]; }
    HighlightDesc_e76280& operator[](std::size_t index) { return Data[index]; }
    void InsertAt(std::size_t index, const HighlightDesc_e76280& val);  // callee at 0xe77430
};

inline bool IdLess(const HighlightDesc_e76280& desc, unsigned id)
{
    return static_cast<int>(desc.Id - id) < 0;
}

inline std::size_t LowerBoundSliced(const HighlightArray_e76280& arr, std::size_t start, std::size_t end, unsigned val)
{
    std::intptr_t first = static_cast<std::intptr_t>(start);
    std::intptr_t len = static_cast<std::intptr_t>(end - start);
    std::intptr_t half;
    std::intptr_t middle;
    while (len > 0) {
        half = len >> 1;
        middle = first + half;
        if (IdLess(arr[middle], val)) {
            first = middle + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    return static_cast<std::size_t>(first);
}

inline std::size_t LowerBound(const HighlightArray_e76280& arr, unsigned val)
{
    return LowerBoundSliced(arr, 0, arr.GetSize(), val);
}

// Partial view of Scaleform::Render::Text::Highlighter.
class Highlighter_e76280
{
public:
    const HighlightDesc_e76280* GetHighlighterPtr(unsigned id) const
    {
        std::size_t i = LowerBound(Highlighters, id);
        if (i < Highlighters.GetSize() && Highlighters[i].Id == id) {
            return &Highlighters[i];
        }
        return 0;
    }
    HighlightDesc_e76280* Insert(HighlightDesc_e76280* pdesc);

    HighlightArray_e76280 Highlighters;    // 00
    unsigned              LastId;          // 18
    std::uint32_t         CorrectionData;  // 1C
    std::uint64_t         CursorData;      // 20
    std::uint64_t         StateData;       // 28
    bool                  Valid;           // 30
    bool                  HasUnderline;    // 31
};
