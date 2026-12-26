// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of unmapped/support/Objcc7a10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkXmlStreamParser_cc14e0::parseBlock.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_2_o2.cpp:644
// Adapted bodies: hkXmlStreamParser_cc14e0::parseBlock, from src/f4staging/f4blk_141940000_2_o2.cpp (0x141942aa0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xcc14e0 hkXmlStreamParser_cc14e0::parseBlock
// CI hash: 0xcc14e0 ?parseBlock@hkXmlStreamParser_cc14e0@@QEAA?AW4Token@1@XZ
// Labels: hkXmlStreamParser_cc14e0.h.
#include "hkXmlStreamParser_cc14e0.h"

// Reads one tag behind its opening bracket: a slash and a name are an end tag, a name with its attributes is an opening tag,
// or an empty element when a slash follows them. Anything else is an error.
hkXmlStreamParser_cc14e0::Token hkXmlStreamParser_cc14e0::parseBlock()
{
    int tok = m_lex.Functioncc7a10();
    if (tok == TOKEN_SLASH) {
        if (m_lex.Functioncc7a10() != TOKEN_IDENT) {
            return TOKEN_ERROR;
        }
        AddRange();
        return (m_lex.Functioncc7a10() == TOKEN_TAG_END) ? TOKEN_CLOSE : TOKEN_ERROR;
    }
    if (tok != TOKEN_IDENT) {
        return TOKEN_ERROR;
    }
    AddRange();
    tok = m_lex.Functioncc7a10();
    while (true) {
        if (tok == TOKEN_TAG_END) {
            extractAttributes();
            return TOKEN_OPEN;
        }
        if (tok != TOKEN_IDENT) {
            if (tok != TOKEN_SLASH) {
                return TOKEN_ERROR;
            }
            int next = m_lex.Functioncc7a10();
            extractAttributes();
            return (next == TOKEN_TAG_END) ? TOKEN_EMPTY : TOKEN_ERROR;
        }
        AddRange();
        if (m_lex.Functioncc7a10() != TOKEN_EQ || m_lex.Functioncc7a10() != TOKEN_STR) {
            return TOKEN_ERROR;
        }
        AddRange();
        tok = m_lex.Functioncc7a10();
    }
}
