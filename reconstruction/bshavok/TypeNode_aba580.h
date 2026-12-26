// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SubString_aba580, GetInt, start, end, Token_aba580, kind, text, TokenStream_aba580, cur, limit, TypeNode_aba580, unk00, arraySize, child, TypeCache_aba580, NewNode, ParseBase_aba580, ParseType_aba580, a_kind, a_stream, a_cache: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Slice of characters supporting integer parsing.
struct SubString_aba580
{
    std::int32_t GetInt() const;  // callee at 0xabb3b0

    const char* start;  // 00
    const char* end;    // 08
};
static_assert(sizeof(SubString_aba580) == 0x10, "SubString_aba580 size");

// Lexed token carrying a kind tag and a substring span.
struct Token_aba580
{
    std::int32_t     kind;  // 00
    SubString_aba580 text;  // 08
};
static_assert(sizeof(Token_aba580) == 0x18, "Token_aba580 size");

// Cursor over a contiguous array of tokens.
struct TokenStream_aba580
{
    Token_aba580* cur;    // 00
    Token_aba580* limit;  // 08
};

// Parsed type tree node linking to a wrapped child type and optional array size.
struct TypeNode_aba580
{
    std::uint8_t     unk00[0x18];  // 00
    std::int32_t     arraySize;    // 18
    TypeNode_aba580* child;        // 20
};
static_assert(offsetof(TypeNode_aba580, arraySize) == 0x18, "arraySize offset");
static_assert(offsetof(TypeNode_aba580, child) == 0x20, "child offset");

// Allocator cache creating type tree nodes.
class TypeCache_aba580
{
public:
    TypeNode_aba580* NewNode(std::int32_t a_kind);  // callee at 0xabe170
};

// Parses the base type before any trailing qualifiers or array suffixes.
TypeNode_aba580* ParseBase_aba580(TokenStream_aba580& a_stream, TypeCache_aba580& a_cache);  // callee at 0xaba660

// Parses a base type followed by any trailing pointer, reference, or array decorators.
TypeNode_aba580* ParseType_aba580(TokenStream_aba580& a_stream, TypeCache_aba580& a_cache);  // compared: 0xaba580
