// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lexeme_c6eca0, ElemHandle_c6eca0, ArrayView_c6eca0, XmlIntArrayReader_c6eca0, ParseInt, SetInt, GetCount, GetElem, SkipWhiteSpace, ParseElement, GetLexeme, Advance, ReadIntArray, data, len, obj00, idx08, tokenTypeB0, unk00, a_out, a_value, a_index, a_ctx, a_lexeme, a_array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lexeme_c6eca0
{
    const char*  data;  // 0x00
    std::int32_t len;   // 0x08

    // Parses an integer from this lexeme into a_out, returning 0 on success.
    std::int32_t ParseInt(std::int32_t* a_out) const;
};
static_assert(sizeof(Lexeme_c6eca0) == 0x10, "Lexeme_c6eca0 size");

struct ElemHandle_c6eca0
{
    void*        obj00;  // 0x00
    std::int32_t idx08;  // 0x08

    // Writes a_value into the referenced array element.
    void SetInt(std::int32_t a_value);
};
static_assert(sizeof(ElemHandle_c6eca0) == 0x10, "ElemHandle_c6eca0 size");

struct ArrayView_c6eca0
{
    // Returns the number of elements expected in this array view.
    std::int32_t GetCount() const;

    // Returns a writable handle to element a_index.
    ElemHandle_c6eca0 GetElem(std::int32_t a_index);
};

class XmlIntArrayReader_c6eca0
{
public:
    // Skips whitespace tokens in the XML stream.
    void SkipWhiteSpace();

    // Parses a single tagged element integer value into a_out.
    std::int32_t ParseElement(void* a_ctx, std::int32_t* a_out);

    // Reads the current token lexeme into a_lexeme.
    void GetLexeme(Lexeme_c6eca0* a_lexeme);

    // Advances the XML stream to the next token.
    void Advance();

    // Reads integer elements from the XML stream into a_array.
    std::int32_t ReadIntArray(void* a_ctx, ArrayView_c6eca0* a_array);

    std::uint8_t unk00[0xB0];  // 0x00
    std::int32_t tokenTypeB0;  // 0xB0
};
static_assert(offsetof(XmlIntArrayReader_c6eca0, tokenTypeB0) == 0xB0, "tokenTypeB0 offset");
