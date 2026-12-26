// Source exposure: mixed (the sibling decompilation; the pinned image listing; declarations of bscore/PairArray_17916d0.h and leaves/RecordUpdates.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function90ec30.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x90ec30 Function90ec30
// CI hash: 0x90ec30 ?Function90ec30@@YAXPEBD@Z
// Labels: FreeFunction_90ec30.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_e_o2.cpp:50
// Adapted bodies: Function90ec30, from src/f4staging/f4blk_141250000_e_o2.cpp (0x14125e120) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_90ec30.h"

#include "../../leaves/RecordUpdates.h"

// guess: empties two global arrays of records, skips the leading white space of a_text and gives the rest to two global objects.
void Function90ec30(const char* a_text)
{
    g_array3256038.Clear();
    g_array3256050.Clear();
    while (a_text && RecordUpdates::IsWhitespace_ce7660(*a_text)) {
        ++a_text;
    }
    Function90eb50(g_target20ba940, a_text, true);
    Function90eb50(g_target20ba928, a_text, false);
}
