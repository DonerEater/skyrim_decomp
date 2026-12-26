// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_128ee70.h, labelled there; declarations of gamebryo/nimain/NiPath_ead8a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: NiPath_ead950::StripAbsoluteBase.
// drive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPath_ead950::StripAbsoluteBase, pcAbsolutePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// NiPath_ead950: STANDIN GUESS(low); partial view of NiPath (gamebryo/nimain/NiPath_ead8a0.h): what the code uses
// Function15a97e0: from unmapped/support/FreeFunction_128ee70.h, labelled there
// g_text19b678c, g_text18245e0: GUESS(low); names chosen here
// _strnicmp, toupper, lhs, rhs, count, character: GUESS(low); C runtime functions, declared as the code reaches them
#pragma once

#include <cstddef>

#include "FreeFunction_128ee70.h"

// C runtime functions the body uses.
extern "C" int __cdecl _strnicmp(const char* lhs, const char* rhs, std::size_t count);  // compare without case
extern "C" __declspec(dllimport) int __cdecl toupper(int character);

// Partial view of NiPath.
struct NiPath_ead950
{
    // When pcAbsolutePath starts with the two characters of the first text, returns the text after the next
    // backslash past them; when it starts with the second text's character, skips that one; after a drive letter and
    // colon skips them and one backslash if present; otherwise returns pcAbsolutePath.
    static const char* StripAbsoluteBase(const char* pcAbsolutePath);
};

// guess: two backslashes.
extern const char g_text19b678c[];  // address 0x19b678c, not yet defined in this repository

// guess: a backslash.
extern const char g_text18245e0[];  // address 0x18245e0, not yet defined in this repository
