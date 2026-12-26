// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Highlighter_e76280::Insert.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe76280 Highlighter_e76280::Insert
// CI hash: 0xe76280 ?Insert@Highlighter_e76280@@QEAAPEAUHighlightDesc_e76280@@PEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_7_o2.cpp:692
// Adapted bodies: Highlighter_e76280::Insert.
#include "Highlighter_e76280.h"

// Gives the highlight the next free id and returns the stored copy.
HighlightDesc_e76280* Highlighter_e76280::Insert(HighlightDesc_e76280* pdesc)
{
    Valid = false;
    HasUnderline = false;
    unsigned id;
    do {
        id = ++LastId;
    } while (GetHighlighterPtr(id) != 0);
    pdesc->Id = id;
    std::size_t i = LowerBound(Highlighters, id);
    Highlighters.InsertAt(i, *pdesc);
    return &Highlighters[i];
}
