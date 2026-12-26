// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation through the included header; CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: original; the pinned image listing and PDB layout only
// SPDX-License-Identifier: CC0-1.0
// 0xabb490 hkSubString::operator==
// CI hash: 0xabb490 ??8hkSubString@@QEBA?AUhkBool@@PEBD@Z
// Adapted bodies: none
#include "hkSubString.h"

// Compare the entire slice to a terminated string, including the end condition.
hkBool hkSubString::operator==(const char* a_string) const
{
    const char* p = m_start;
    for (; p < m_end && *a_string; ++p, ++a_string) {
        if (*p != *a_string) {
            return false;
        }
    }
    return p == m_end && *a_string == 0;
}
