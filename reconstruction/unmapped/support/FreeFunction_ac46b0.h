// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bshavok/hkString_aa5a90.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_e_o2.cpp:342
// Adapted bodies: Functionac46b0, from src/f4staging/f4blk_141ab0000_e_o2.cpp (0x141abedd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Functionac46b0: GUESS(low); the name is our own, the body is adapted from the sibling
// str, value, source, length, text, textLength, end, format: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Buffer_ac46b0, unk00, size, buffer, Functionaae3a0, Functionaade60, g_value_19bee6c, g_value_19c06f8: GUESS(low); names chosen here
// hkString, Functionaa5a90: from bshavok/hkString_aa5a90.h, labelled there
#pragma once

#include "../../bshavok/hkString_aa5a90.h"

// guess: a string buffer; the code reads only its size, which counts the end mark.
struct Buffer_ac46b0
{
    char* unk00;  // 00
    int   size;   // 08
};

// Two texts passed on to the two callees below, declared only.
extern const char g_value_19bee6c[];  // address 0x19bee6c
extern const char g_value_19c06f8[];  // address 0x19c06f8

void Functionaae3a0(Buffer_ac46b0* buffer, const char* text, int length);   // callee at 0xaae3a0
void Functionaade60(Buffer_ac46b0* buffer, const char* format, int value);  // callee at 0xaade60

// When source holds text, passes it g_value_19bee6c; then passes it the part of str after its last colon, or all of str,
// and when str is null calls Functionaade60 on source with g_value_19c06f8 and value.
void Functionac46b0(const char* str, int value, Buffer_ac46b0* source);
