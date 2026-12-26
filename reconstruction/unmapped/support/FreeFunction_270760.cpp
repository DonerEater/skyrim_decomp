// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x270760 GetHeightRuleText
// CI hash: 0x270760 ?GetHeightRuleText@@YA_NHAEAVBSStringT@@@Z
// Adapted bodies: GetHeightRuleText, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_5_o2.cpp (CC0-1.0).
#include "FreeFunction_270760.h"

// Writes the display text of a height rule and returns whether the text could be set.
bool GetHeightRuleText(std::int32_t a_rule, BSString& a_text)
{
    switch (a_rule) {
    case 0:
        return a_text.Set(g_aboveAtLeast180a2f8);
    case 1:
        return a_text.Set(g_aboveAtMost180a310);
    case 2:
        return a_text.Set(g_belowAtLeast180a320);
    case 3:
        return a_text.Set(g_belowAtMost180a338);
    case 4:
        return a_text.Set(g_eitherAtLeast180a348);
    case 5:
        return a_text.Set(g_eitherAtMost180a360);
    case 6:
        return a_text.Set(g_eitherAtMostAbove180a378);
    case 7:
        return a_text.Set(g_eitherAtMostBelow180a390);
    default:
        return a_text.Set(g_emptyText1b58020);
    }
}
