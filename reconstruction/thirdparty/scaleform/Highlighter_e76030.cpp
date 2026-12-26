// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Highlighter_e76030::Add.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe76030 Highlighter_e76030::Add
// CI hash: 0xe76030 ?Add@Highlighter_e76030@@QEAAXAEBUHighlightDesc_e76030@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_7_o2.cpp:563
// Adapted bodies: Highlighter_e76030::Add.
#include "Highlighter_e76030.h"

// Extends the highlights that touch a range, or adds the range as a new one.
void Highlighter_e76030::Add(const HighlightDesc_e76030& a_merge)
{
    const std::uint64_t mergeEnd = a_merge.StartPos + a_merge.Length;
    bool                merged = false;
    const std::size_t   n = Size;
    for (std::size_t i = 0; i < n; ++i) {
        HighlightDesc_e76030& desc = Data[i];
        const std::uint64_t   descEnd = desc.StartPos + desc.Length;
        if (desc.StartPos <= a_merge.StartPos && a_merge.StartPos <= descEnd) {
            if (mergeEnd > descEnd) {
                merged = true;
                desc.Length += mergeEnd - descEnd;
                desc.GlyphNum = desc.Length;
                Valid = false;
                HasUnderline = false;
            }
        } else if (desc.StartPos > a_merge.StartPos && desc.StartPos < mergeEnd) {
            const std::uint64_t distance = desc.StartPos - a_merge.StartPos;
            merged = true;
            desc.StartPos -= distance;
            desc.AdjStartPos = desc.StartPos;
            desc.Length += distance;
            desc.GlyphNum = desc.Length;
            Valid = false;
            HasUnderline = false;
            if (descEnd <= mergeEnd) {
                desc.Length += mergeEnd - descEnd;
                desc.GlyphNum = desc.Length;
            }
        }
    }
    if (!merged) {
        CreateNewHighlighter(&a_merge);
    }
}
