// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: BeginsWith_aa5c10.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xaa5c10 BeginsWith_aa5c10
// CI hash: 0xaa5c10 ?BeginsWith_aa5c10@@YA?AUhkBool@@PEBD0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141650000_4_o2.cpp:830
// Adapted bodies: BeginsWith_aa5c10.
// CrashLogger lists 0xaa5c10 as a member of a class; nothing in this body confirms that class, so it is a free function here.
#include "FreeFunction_aa5c10.h"

// Returns whether the text begins with the prefix.
hkBool BeginsWith_aa5c10(const char* a_text, const char* a_prefix)
{
    for (const char* current = a_prefix; *current != 0; ++current) {
        if (a_text[current - a_prefix] != *current) {
            return false;
        }
    }
    return true;
}
