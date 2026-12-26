// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; names from leaves/CleanupDeallocators.h and unmapped/support/Objeb1100.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function14e6e20.
// Function14e6e20: GUESS(low)
// value08: GUESS(low)
// RefObject_14e6e20, g_pointer33d3c98, g_pointer33d3c18, g_pointer33d3ca0, kSize33d3c18, Unk_00, Unk_01, count: GUESS(low); names chosen here
// value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
// DeallocatorTarget15a743c: from leaves/CleanupDeallocators.h, labelled there
#pragma once

#include <cstddef>
#include <intrin.h>

#include "../../leaves/CleanupDeallocators.h"
#include "Objeb1100.h"

// What the code uses of a counted object: its table up to slot 01 and the count at 08.
class RefObject_14e6e20
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01

    long value08;  // 08
};
static_assert(offsetof(RefObject_14e6e20, value08) == 0x8, "RefObject_14e6e20::value08 offset");

// The number of bytes given back with the object in g_pointer33d3c18.
constexpr unsigned long long kSize33d3c18 = 8;

extern Objeb1100*         g_pointer33d3c18;  // not yet defined in this repository
extern RefObject_14e6e20* g_pointer33d3c98;  // not yet defined in this repository
extern RefObject_14e6e20* g_pointer33d3ca0;  // not yet defined in this repository

// Releases the two counted objects held in globals and destroys and frees the third global object, leaving all three pointers null.
void Function14e6e20();
