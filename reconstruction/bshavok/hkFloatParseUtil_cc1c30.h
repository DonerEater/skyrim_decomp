// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; sibling-build symbol names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkFloatParseUtil: CRASHLOGGER_PDB(59818@2026.10.24)
// parseFloat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_specialFloatTexts: GUESS(low); the name it has in the merged header bshavok/hkFloatParseUtil_cc1ba0.h
// kSpecialFloatCount, g_specialFloatBits, a_text, a_value: GUESS(low)
#pragma once

#include "hkString.h"
#include "hkSubString.h"

// How many kinds of infinity and not-a-number have a text of their own.
constexpr int kSpecialFloatCount = 6;

extern const char* const g_specialFloatTexts[];                    // data at 0x1a1edc8
extern const int         g_specialFloatBits[kSpecialFloatCount];   // data at 0x1a1edb0

class hkFloatParseUtil
{
public:
    // Reads a number, or one of the special texts that hold a number sign.
    static hkResult parseFloat(const hkSubString& a_text, float& a_value);  // compared: 0xcc1c30
};
