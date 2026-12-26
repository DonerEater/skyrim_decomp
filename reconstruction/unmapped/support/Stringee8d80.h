// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Stringee8d80, Stringee8d80::data, FreeStrings_ee8d80, a_strings: GUESS(low) STANDIN; the string class of this array is not identified, only its size and its destructor
// Objeb1100: from Objeb1100.h, labelled there; its destructor, 0xeb1100, releases the string
#pragma once

#include "Objeb1100.h"

// The merged Objeb1100 with the one word of storage that its partial view leaves out.
class Stringee8d80 : public Objeb1100
{
public:
    const char* data;  // 00
};
static_assert(sizeof(Stringee8d80) == 0x8, "the element size of the array");

void FreeStrings_ee8d80(Stringee8d80* a_strings);  // emission helper, not compared
