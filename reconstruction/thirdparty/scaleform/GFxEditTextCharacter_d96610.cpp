// Source exposure: mixed (community declarations and CrashLogger PDB names through the shared headers bsscaleform/GMemoryHeap.h and thirdparty/scaleform/GASString.h; the UTF-8 decoder declaration through thirdparty/scaleform/FreeFunction_d048a0.h, which follows the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd96610 GFxEditTextCharacter::Functiond96610
// Adapted bodies: none.
#include "GFxEditTextCharacter_d96610.h"

// Rebuilds the set of characters the field accepts from a pattern: a caret toggles between adding
// and removing, a dash joins the previous character to the next one, and a backslash takes the
// next character literally. Removing from an empty set starts from every character.
bool GFxEditTextCharacter::Functiond96610(const GASString& a_text)
{
    delete allowedChars;
    allowedChars = new (g_globalHeap) CharRanges_d96610();
    if (!allowedChars) {
        return false;
    }

    const char* cursor = a_text.node->chars;
    const char* const end = cursor + a_text.node->length;
    std::uint32_t rangeStart = 0;
    std::uint32_t last = 0;
    bool removing = false;
    while (cursor < end) {
        std::uint32_t c = DecodeNextCharacterd048a0(&cursor);
        if (c == CharRanges_d96610::kToggleChar) {
            removing = !removing;
            continue;
        }
        if (c == CharRanges_d96610::kEscapeChar) {
            if (cursor >= end) {
                break;
            }
            c = DecodeNextCharacterd048a0(&cursor);
        } else if (c == CharRanges_d96610::kRangeChar) {
            rangeStart = last;
            continue;
        }

        const std::uint32_t first = rangeStart != 0 ? rangeStart : c;
        last = c >= first ? c : first;
        if (!removing) {
            allowedChars->AddRange(CharRange_d96610{first, last - first + 1, 0});
        } else {
            if (allowedChars->size == 0) {
                allowedChars->AddRange(CharRange_d96610{0, CharRanges_d96610::kCharCount, 0});
            }
            allowedChars->RemoveRange(first, last - first + 1);
        }
        rangeStart = 0;
    }
    return true;
}
