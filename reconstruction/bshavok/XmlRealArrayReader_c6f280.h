// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0xc6eca0 (reconstruction/bshavok/XmlIntArrayReader_c6eca0.cpp), the same loop with other element functions.
// SPDX-License-Identifier: CC0-1.0
// Lexeme_c6f280, ParseReal, ElemHandle_c6f280, SetReal, ArrayView_c6f280, GetCount, GetElem, XmlRealArrayReader_c6f280, SkipWhiteSpace, ParseElement, GetLexeme, Advance, ReadRealArray, data, len, obj00, idx08, tokenTypeB0, unk00, kTokenStartElement, kTokenText, a_out, a_value, a_index, a_ctx, a_array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A piece of the text that is being read.
struct Lexeme_c6f280
{
    const char*  data;  // 00
    std::int32_t len;   // 08

    // Reads a number from the text; gives 0 on success.
    std::int32_t ParseReal(float* a_out) const;  // callee at 0xcc13d0
};
static_assert(sizeof(Lexeme_c6f280) == 0x10, "Lexeme_c6f280 size");

// One place of an array.
struct ElemHandle_c6f280
{
    void*        obj00;  // 00
    std::int32_t idx08;  // 08

    void SetReal(float a_value);  // callee at 0xc5af00
};
static_assert(sizeof(ElemHandle_c6f280) == 0x10, "ElemHandle_c6f280 size");

struct ArrayView_c6f280
{
    std::int32_t      GetCount() const;               // callee at 0xc5b160
    ElemHandle_c6f280 GetElem(std::int32_t a_index);  // callee at 0xc5b1a0
};

class XmlRealArrayReader_c6f280
{
public:
    // Two of the kinds of token; the values are those the function tests for.
    static constexpr std::int32_t kTokenStartElement = 1;
    static constexpr std::int32_t kTokenText = 4;

    void         SkipWhiteSpace();                         // callee at 0xc6f8b0
    std::int32_t ParseElement(void* a_ctx, float* a_out);  // callee at 0xc6f1d0
    Lexeme_c6f280 GetLexeme();                             // callee at 0xcc0f00
    void         Advance();                                // callee at 0xcc0c70

    std::int32_t ReadRealArray(void* a_ctx, ArrayView_c6f280* a_array);  // compared: 0xc6f280

    std::uint8_t unk00[0xB0];  // 00
    std::int32_t tokenTypeB0;  // B0
};
static_assert(offsetof(XmlRealArrayReader_c6f280, tokenTypeB0) == 0xB0, "tokenTypeB0 offset");
