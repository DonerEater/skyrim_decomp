// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Bool_c6f1d0, value, SubString_c6f1d0, Equal, start, end, Decode_c6f1d0, XmlReader_c6f1d0, ReadValue, GetBlockName, PrepareBlock, Advance, SkipWhiteSpace, GetLexeme, FinishBlock, unk00, tokenType: GUESS(low)
#pragma once

#include <cstdint>

struct Bool_c6f1d0
{
    Bool_c6f1d0() = default;
    explicit Bool_c6f1d0(std::uint8_t a_value) : value(a_value) {}

    std::uint8_t value;  // 00
};

struct SubString_c6f1d0
{
    Bool_c6f1d0 Equal(const char* a_text) const;

    const char* start;  // 00
    const char* end;    // 08
};

std::int32_t Decode_c6f1d0(const SubString_c6f1d0& a_lexeme, void* a_out);

class XmlReader_c6f1d0
{
public:
    std::int32_t     ReadValue(const char* a_name, void* a_out);
    SubString_c6f1d0 GetBlockName() const;
    void             PrepareBlock();
    void             Advance();
    std::int32_t     SkipWhiteSpace();
    SubString_c6f1d0 GetLexeme() const;
    std::int32_t     FinishBlock();

    std::uint8_t unk00[0xB0];  // 00
    std::int32_t tokenType;    // B0
};
