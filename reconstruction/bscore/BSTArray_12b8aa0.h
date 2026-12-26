// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; the public New Vegas sibling decompilation through the included header; the public Fallout 4 sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// operator==, mine, a_string, a_text, a_left, a_right: GUESS(low) STANDIN; the comparison is written from what the compared function shows
// Element58f0e0, BSTArray, BSTArrayHeapAllocator, BSString: declared and labelled in the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:968 resembles operator== (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include "BSFixedString_eb1280.h"
#include "BSTArray_58f0e0.h"
#include "BSTArray_ce0a20.h"

// noinline: the target calls the append at 0x58f0e0 out of line; it is compiled in BSTArray_58f0e0.cpp.
extern template std::uint32_t BSTArray<Element58f0e0, BSTArrayHeapAllocator>::Add(const Element58f0e0&);

// Tells whether a string has a text, without regard to case; no text (null) only equals a string without a buffer.
// The compared function has the case for null too, though the comparison of two strings below never gets there.
inline bool operator==(const BSString& a_string, const char* a_text)
{
    const char* mine = a_string.c_str();
    if (a_text) {
        if (_stricmp(mine, a_text) != 0) {
            return false;
        }
    } else if (a_string._data) {
        return false;
    }
    return true;
}

// Compares two strings without regard to case.
inline bool operator==(const BSString& a_left, const BSString& a_right)
{
    return a_left == a_right.c_str();
}

// Two elements are the same when the first text and the first number are.
inline bool operator==(const Element58f0e0& a_left, const Element58f0e0& a_right)
{
    return a_right.unk08 == a_left.unk08 && a_right.unk00 == a_left.unk00;
}
