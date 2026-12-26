// Source exposure: mixed (CrashLogger PDB names, also with layouts through hkXmlStreamParser_cc0f00.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// advance, _skipWhiteSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// hkXmlStreamParser_c6f370, ParseValuecc13d0, a_text, a_value, Reader_c6f370, kValue, kFailure, ReadValues, a_values, a_count, BeginListc6f770, EndListc6f700, parser: GUESS(low)
// hkXmlStreamParser, LexemeSpan, getLexeme: from the included header, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkXmlStreamParser_cc0f00.h"

// The merged header of getLexeme does not declare advance.
class hkXmlStreamParser_c6f370 : public hkXmlStreamParser
{
public:
    void advance();  // callee at 0xcc0c70; it returns the lexeme it read, which is not used here
};

// Reads one number from a piece of the text; zero when that worked.
std::int32_t ParseValuecc13d0(const LexemeSpan& a_text, float& a_value);  // callee at 0xcc13d0

class Reader_c6f370
{
public:
    // The kind of lexeme that holds a value, and the result of a read that found another kind.
    static constexpr std::int32_t kValue = 4;
    static constexpr std::int32_t kFailure = 1;

    std::int32_t ReadValues(float* a_values, std::int32_t a_count);  // compared: 0xc6f370

    std::int32_t BeginListc6f770();  // callee at 0xc6f770
    std::int32_t EndListc6f700();    // callee at 0xc6f700
    std::int32_t _skipWhiteSpace();  // callee at 0xc6f8b0

    hkXmlStreamParser_c6f370 parser;  // 00
};
