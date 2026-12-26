// Source exposure: mixed (the sibling decompilation; the pinned image listing; declarations of bscore/PairArray_17916d0.h and leaves/RecordUpdates.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation (see the .cpp), written again with the array type of bscore/PairArray_17916d0.h.
// Function90ec30: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name from the first, the body from the second
// Array17a4d30: from bscore/PairArray_17916d0.h, labelled there
// RecordUpdates, IsWhitespace_ce7660: from leaves/RecordUpdates.h, labelled there
// Target90eb50, Function90eb50, g_target20ba928, g_target20ba940, a_text, a_target, a_first: GUESS(low); names chosen here
// g_array3256038, g_array3256050: GUESS(low); the names that bscore/PairArray_17916d0.cpp gives to the same arrays
// Clear: from bscore/PairArray_58eb10.h, labelled there
#pragma once

#include "../../bscore/PairArray_17916d0.h"

// guess: one of two global objects that receive the text.
struct Target90eb50;

extern Array17a4d30 g_array3256038;     // address 0x3256038
extern Array17a4d30 g_array3256050;     // address 0x3256050
extern Target90eb50* g_target20ba928;  // address 0x20ba928
extern Target90eb50* g_target20ba940;  // address 0x20ba940

// guess: gives a_text to a_target.
void Function90eb50(Target90eb50* a_target, const char* a_text, bool a_first);  // callee at 0x90eb50, declared only

// guess: empties two global arrays of records, skips the leading white space of a_text and gives the rest to two global objects.
void Function90ec30(const char* a_text);
