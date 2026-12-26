// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc46840.
// dest, source, out, in, end, value, current: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Functionc46840, DestArray_c46840, SourceArray_c46840, Functionc46c50, data, count: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// An array of four-float values that is written to.
struct DestArray_c46840
{
    __m128* data;  // 00
};

// An array of four-float values that is read, with its number of single values.
struct SourceArray_c46840
{
    __m128* data;   // 00
    int     count;  // 08
};

void Functionc46c50(DestArray_c46840* dest, int count);  // callee at 0xc46c50

// Gives the destination the size of the source and copies the values.
void Functionc46840(DestArray_c46840* dest, SourceArray_c46840* source);
