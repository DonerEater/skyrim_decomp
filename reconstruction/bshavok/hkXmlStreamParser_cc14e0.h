// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of unmapped/support/Objcc7a10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkXmlStreamParser_cc14e0::parseBlock.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_2_o2.cpp:644
// Adapted bodies: hkXmlStreamParser_cc14e0::parseBlock, from src/f4staging/f4blk_141940000_2_o2.cpp (0x141942aa0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// parseBlock, extractAttributes, m_lex, Token, TOKEN_OPEN, TOKEN_EMPTY, TOKEN_CLOSE, TOKEN_ERROR, TOKEN_SLASH, TOKEN_IDENT, TOKEN_EQ, TOKEN_STR, tok: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LexToken, TOKEN_TAG_END, AddRange, unk00, next: GUESS(low)
// hkXmlStreamParser_cc14e0: STANDIN GUESS(low); partial view of hkXmlStreamParser, because the merged view behind AddRange (bshavok/hkXmlStreamParsercc1470.h) gives the lexer no type
// Objcc7a10, Objcc7a10::Functioncc7a10: from unmapped/support/Objcc7a10.h, labelled there; guess: it is the lexer, and the number it returns is the next token
#pragma once

#include <cstdint>

#include "../unmapped/support/Objcc7a10.h"

// The parser, seen through its lexer.
struct hkXmlStreamParser_cc14e0
{
    // The tokens of the lexer that the tag is made of.
    enum LexToken
    {
        TOKEN_TAG_END = 6,  // guess, from the use: the bracket that closes a tag
        TOKEN_IDENT = 8,
        TOKEN_EQ = 9,
        TOKEN_STR = 0xa,
        TOKEN_SLASH = 0xb,
    };

    enum Token
    {
        TOKEN_OPEN = 1,
        TOKEN_EMPTY = 2,
        TOKEN_CLOSE = 3,
        TOKEN_ERROR = 6,
    };

    // Reads one tag behind its opening bracket: a slash and a name are an end tag, a name with its attributes is an opening tag,
    // or an empty element when a slash follows them. Anything else is an error.
    Token parseBlock();         // compared: 0xcc14e0
    void  AddRange();           // callee at 0xcc1470, declared only; keeps the place of the token in the text
    void  extractAttributes();  // callee at 0xcc16a0, declared only

    std::uint64_t unk00[9];  // 00
    Objcc7a10     m_lex;     // 48
};
