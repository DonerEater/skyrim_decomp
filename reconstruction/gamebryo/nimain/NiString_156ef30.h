// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; CompareNullableText and the shape of the operators follow NiString_156ecf0 (pull request 4119 at a9ff0c2244, same contributor, CC0-1.0).
// NiString, m_kHandle: from gamebryo/nimain/NiString_156e5e0.h, labelled there
// operator!=: GUESS(low); inferred from the test on the comparison result; whether each is a member or a free function is unknown
// CompareNullableText, a_text, a_other: GUESS(low); the comparison that the operators of this class repeat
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

bool operator!=(const char* a_left, const NiString& a_right);      // compared: 0x156ef30
bool operator!=(const NiString& a_left, const NiString& a_right);  // compared: 0x156ef90
