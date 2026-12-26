// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb091a0 hkbEvaluateExpressionModifier::removeWhiteSpacesFromBeginAndEnd
// CI hash: 0xb091a0 ?removeWhiteSpacesFromBeginAndEnd@hkbEvaluateExpressionModifier@@SAXAEAVhkStringBuf@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_1_o2.cpp:222 hkbEvaluateExpressionModifier::removeWhiteSpacesFromBeginAndEnd (CC0-1.0)
// Adapted bodies: hkbEvaluateExpressionModifier::removeWhiteSpacesFromBeginAndEnd from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "hkbEvaluateExpressionModifier_b091a0.h"

// Cuts leading blanks first, then trailing ones. The buffer's size counts the closing zero.
void hkbEvaluateExpressionModifier::removeWhiteSpacesFromBeginAndEnd(hkStringBuf& a_text)
{
    const char* text = a_text.data;
    int start = 0;
    while (text[start] == ' ') {
        ++start;
    }
    if (start > 0) {
        a_text.slice(start, a_text.size - start - 1);
    }

    int last = a_text.size - 2;
    while (a_text.data[last] == ' ') {
        --last;
    }
    if (last < a_text.size - 2) {
        a_text.slice(0, last + 1);
    }
}
