// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Highlighter_e76030::Add, Highlighter, HighlightDesc, StartPos, Length, AdjStartPos, GlyphNum, Data, Size, Valid, HasUnderline, CreateNewHighlighter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Highlighter_e76030, HighlightDesc_e76030, Add, unk10, unk28, unk10d, unk32, a_merge, mergeEnd, merged, descEnd: GUESS(low); the list of text highlights
#pragma once

#include <cstddef>
#include <cstdint>

// One highlighted range of text.
struct HighlightDesc_e76030
{
    std::uint64_t StartPos;     // 00
    std::uint64_t Length;       // 08
    std::uint64_t unk10;        // 10
    std::uint64_t AdjStartPos;  // 18
    std::uint64_t GlyphNum;     // 20
    std::uint8_t  unk28[0x18];  // 28
};

// Partial view of the list of highlights.
class Highlighter_e76030
{
public:
    void Add(const HighlightDesc_e76030& a_merge);
    void CreateNewHighlighter(const HighlightDesc_e76030* a_merge);  // callee at 0xe76280

    HighlightDesc_e76030* Data;          // 00
    std::size_t           Size;          // 08
    std::uint8_t          unk10d[0x20];  // 10
    bool                  Valid;         // 30
    bool                  HasUnderline;  // 31
};
