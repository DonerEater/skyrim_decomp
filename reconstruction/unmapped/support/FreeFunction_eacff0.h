// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/NiPath_ead950.h and unmapped/support/FreeFunction_128ee70.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: Functioneacff0.
// Functioneacff0: GUESS(low); the name is our own, the body is adapted from the sibling
// relative, capacity, path, baseDirectory, length, target, base, targetTail, baseTail, rootLength, common, separator, prefix: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// NiPath_ead950::StripAbsoluteBase, _strnicmp, g_text18245e0: from unmapped/support/NiPath_ead950.h, labelled there
// Function15a97fe: from unmapped/support/FreeFunction_128ee70.h, labelled there
// strlen, strcpy_s, strcat_s, destination, size, source, text: GUESS(low); C runtime functions, declared as the code reaches them
// Functionead600, g_text190f8a8, g_text1a413f8: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>

#include "FreeFunction_128ee70.h"
#include "NiPath_ead950.h"

// C runtime functions the body uses.
extern "C" std::size_t __cdecl strlen(const char* text);  // length of text
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* destination, std::size_t size, const char* source);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char* destination, std::size_t size, const char* source);

void Functionead600(char* path);  // Not reconstructed here; guess: normalises the separators of path.

// guess: the start of the relative path.
extern const char g_text190f8a8[];  // address 0x190f8a8, not yet defined in this repository

// guess: one step up a directory.
extern const char g_text1a413f8[];  // address 0x1a413f8, not yet defined in this repository

// Returns 0 when path is as long as capacity or 260, or when the roots of path and baseDirectory differ in
// length or text. Otherwise writes to relative g_text190f8a8, then g_text1a413f8 once for each trailing part of the base
// removed until path's tail starts with what is left, then the rest of path, and returns relative's length.
std::size_t Functioneacff0(char* relative, std::size_t capacity, const char* path, const char* baseDirectory);
