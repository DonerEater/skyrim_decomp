// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names and layouts through hkXmlStreamParser_cc0f00.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc6f370 Reader_c6f370::ReadValues
// CI hash: 0xc6f370 ?ReadValues@Reader_c6f370@@QEAAHPEAMH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_e_o2.cpp:155 (the reader of a list with a known number of values) (CC0-1.0)
// Adapted bodies: Reader_c6f370::ReadValues
// i, text, result: GUESS(low)
#include "Reader_c6f370.h"

// Reads a list with a known number of values; zero when all of them were there.
std::int32_t Reader_c6f370::ReadValues(float* a_values, std::int32_t a_count)
{
    BeginListc6f770();
    parser.advance();
    for (std::int32_t i = 0; i < a_count; ++i) {
        if (_skipWhiteSpace() != kValue) {
            return kFailure;
        }
        LexemeSpan text;
        parser.getLexeme(&text);
        const std::int32_t result = ParseValuecc13d0(text, a_values[i]);
        if (result != 0) {
            return result;
        }
        parser.advance();
    }
    return EndListc6f700();
}
