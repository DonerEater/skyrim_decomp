// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// NiString, m_kHandle: from gamebryo/nimain/NiString_156e5e0.h, labelled there
// operator==, operator<, operator>, operator<=, operator>=: GUESS(low); inferred from the test on the comparison result; whether each is a member or a free function is unknown
// CompareNullableText, a_text, a_other: GUESS(low); the comparison every one of these functions repeats
// a_left, a_right: GUESS(low)
#pragma once

#include "NiString_156e5e0.h"

#include <cstring>

// Compares two texts that may be null. Two null texts are equal, and a null text counts as an empty one: the result is then
// the first character of a_text, or the negated first character of a_other.
inline int CompareNullableText(const char* a_text, const char* a_other)
{
    if (!a_other) {
        if (!a_text) {
            return 0;
        }
        return *a_text;
    }
    if (!a_text) {
        return -*a_other;
    }
    return std::strcmp(a_text, a_other);
}

bool operator==(const NiString& a_left, const char* a_right);  // compared: 0x156ecf0
bool operator<(const NiString& a_left, const NiString& a_right);  // compared: 0x156f160
bool operator>(const NiString& a_left, const char* a_right);  // compared: 0x156f220
bool operator<=(const NiString& a_left, const char* a_right);  // compared: 0x156f400
bool operator<=(const char* a_left, const NiString& a_right);  // compared: 0x156f4c0
bool operator<=(const NiString& a_left, const NiString& a_right);  // compared: 0x156f520
bool operator>=(const NiString& a_left, const char* a_right);  // compared: 0x156f5e0
bool operator>=(const NiString& a_left, const NiString& a_right);  // compared: 0x156f700
bool operator==(const NiString& a_left, const NiString& a_right);  // compared: 0x156f8a0
