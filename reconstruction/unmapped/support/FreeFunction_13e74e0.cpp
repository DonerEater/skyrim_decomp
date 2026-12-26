// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e74e0 Function13e74e0
// CI hash: 0x13e74e0 ?Function13e74e0@@YAXPEBDDAEAV?$FixedVector@UTextPiece13e74e0@@$09@@@Z
// Adapted bodies: none.
#include "FreeFunction_13e74e0.h"

// Splits a text at a separator and collects the pieces. Nothing is added for an empty rest after the last separator.
void Function13e74e0(const char* a_text, char a_separator, TextPieces13e74e0& a_pieces)
{
    std::size_t start = 0;
    std::size_t i = 0;
    a_pieces.clear();
    for (; i < StrLen_128eb90(a_text); ++i) {
        if (a_text[i] == a_separator) {
            a_pieces.push_back(TextPiece13e74e0(a_text + start, i - start));
            start = i + 1;
        }
    }
    if (i != start) {
        a_pieces.push_back(TextPiece13e74e0(a_text + start, i - start));
    }
}
