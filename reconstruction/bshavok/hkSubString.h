// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: the declarations are original, from the pinned image listing and the PDB layout; the constructor is adapted from the steps in the sibling body cited below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_c_o2.cpp:639 Reader::Reader (CC0-1.0)
// Adapted bodies: hkSubString::hkSubString
// hkSubString, operator==: CRASHLOGGER_PDB(59818@2026.10.24)
// m_start, m_end: SYMBOLS(fo4-pdb)
// hkSubString::hkSubString, a_string, a_text: GUESS(low)
#pragma once

#include "hkBool.h"
#include "hkString.h"

class hkSubString
{
public:
    hkSubString() = default;

    // The whole of a text that ends with a zero.
    explicit hkSubString(const char* a_text)
        : m_start(a_text)
        , m_end(a_text + hkString::strLen(a_text))
    {
    }

    hkBool operator==(const char* a_string) const;

    const char* m_start;  // 00
    const char* m_end;    // 08
};
static_assert(sizeof(hkSubString) == 16, "hkSubString layout");
