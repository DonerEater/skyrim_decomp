// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkFloatParseUtil_cc1ba0.h and unmapped/support/FreeFunction_202480.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionb329d0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// node, target, child: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Node_b329d0: STANDIN GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low); names chosen here
// hkStringBuf, data, size, capacityAndFlags, inlineChars, kOwnStorage, kCapacityMask: from bshavok/hkFloatParseUtil_cc1ba0.h, labelled there
// g_memory20bce00, vtbl, freeBuffer: from unmapped/support/FreeFunction_202480.h, labelled there
// buffer, text, g_text19bb100: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../bshavok/hkFloatParseUtil_cc1ba0.h"
#include "FreeFunction_202480.h"

// Starts as the empty text, which is only its closing zero.
inline hkStringBuf::hkStringBuf() : data(inlineChars), capacityAndFlags(kOwnStorage | sizeof(inlineChars))
{
    size = 1;
    inlineChars[0] = 0;
}

// Gives the characters back when they are from the heap.
inline hkStringBuf::~hkStringBuf()
{
    size = 0;
    if ((capacityAndFlags & kOwnStorage) == 0) {
        g_memory20bce00.vtbl->freeBuffer(&g_memory20bce00, data, capacityAndFlags & kCapacityMask);
    }
}

// A node of a tree: one slot returns its text, which it may build in the buffer given, and one returns a child.
class Node_b329d0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual const char* Unk_04(hkStringBuf& buffer);  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual Node_b329d0* Unk_09();  // 09
};

extern const char g_text19bb100[];  // address 0x19bb100; the text appended before each node's own

// Appends the text of a node and of every child below it to the string buffer, deepest child first.
void Functionb329d0(Node_b329d0* node, hkStringBuf* target);
