// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: declaration from the cited sibling.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_1_o2.cpp:222 hkbEvaluateExpressionModifier::removeWhiteSpacesFromBeginAndEnd (CC0-1.0)
// hkbEvaluateExpressionModifier, hkbEvaluateExpressionModifier::removeWhiteSpacesFromBeginAndEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkStringBuf: from hkStringBuf_aad430.h, labelled there
#pragma once

#include "hkStringBuf_aad430.h"

// Only the static text helper is declared; the object itself is laid out in hkbEvaluateExpressionModifier_b08a90.h.
class hkbEvaluateExpressionModifier
{
public:
    // Cuts the blanks off both ends of an expression's text.
    static void removeWhiteSpacesFromBeginAndEnd(hkStringBuf& a_text);  // compared: 0xb091a0
};
