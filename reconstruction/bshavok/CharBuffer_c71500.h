// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CharBuffer_c71500, Extend, text, extra, filler, end: GUESS(low) STANDIN; the class is unknown, only what the function reads is declared
// hkArray, hkArrayUtil, hkMemoryAllocator, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include "hkReferencedObject_af3a50.h"

// Partial view of CharBuffer_c71500: a text that grows by a fixed number of filler characters.
class CharBuffer_c71500
{
public:
    // Adds the filler characters and ends the text with a zero, which its length leaves out. Returns the place of the zero.
    char* Extend();  // compared: 0xc71500

    hkArray<char> text;    // 00
    std::int32_t  extra;   // 10, how many characters to add
    char          filler;  // 14
};
static_assert(offsetof(CharBuffer_c71500, extra) == 0x10, "extra offset");
static_assert(offsetof(CharBuffer_c71500, filler) == 0x14, "filler offset");
