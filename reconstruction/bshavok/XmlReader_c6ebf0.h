// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// XmlReader_c6ebf0, SubString_c6ebf0, BoolResult_c6ebf0, ReadNamedValue, GetBlockName, Advance, EnterBlock, SkipWhiteSpace, GetLexeme, ExitBlock, ParseValue, unk00, tokenType, start, end, value, a_other, a_name, a_outValue, a_lexeme: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Boolean wrapper returned indirectly via a pointer parameter.
struct BoolResult_c6ebf0
{
    std::uint8_t value;  // 00
};
static_assert(sizeof(BoolResult_c6ebf0) == 0x01, "BoolResult_c6ebf0 size");

// Half-open character range used by the XML stream parser.
struct SubString_c6ebf0
{
    BoolResult_c6ebf0 operator==(const char* a_other) const;          // external: 0xabb490
    std::int32_t      ParseValue(void* a_outValue) const;             // external: 0xcc1310

    const char* start;  // 00
    const char* end;    // 08
};
static_assert(sizeof(SubString_c6ebf0) == 0x10, "SubString_c6ebf0 size");

// XML reader that parses named scalar blocks.
class XmlReader_c6ebf0
{
public:
    SubString_c6ebf0 GetBlockName() const;  // external: 0xcc0d30
    void             Advance();             // external: 0xcc0c70
    void             EnterBlock();          // external: 0xc6f770
    std::int32_t     SkipWhiteSpace();      // external: 0xc6f8b0
    SubString_c6ebf0 GetLexeme() const;     // external: 0xcc0f00
    std::int32_t     ExitBlock();           // external: 0xc6f700

    std::int32_t ReadNamedValue(const char* a_name, void* a_outValue);  // compared: 0xc6ebf0

    std::uint8_t unk00[0xB0];  // 00
    std::int32_t tokenType;    // B0
};
static_assert(offsetof(XmlReader_c6ebf0, tokenType) == 0xB0, "XmlReader_c6ebf0::tokenType offset");
