// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector1456070, a_other: GUESS(low) STANDIN; the element type is unknown
// Item1598: declared and labelled in HookedVector_12735a0.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <vector>

#include "../unmapped/support/HookedVector_12735a0.h"
#include "StdVector12dba20.h"

// The element, with the special members that the merged type of its layout leaves out.
// guess: the default and the copying members are declared because the vector as a whole asks for them.
struct StdVector1456070 : Item1598
{
    StdVector1456070();
    StdVector1456070(const StdVector1456070& a_other);
    // noexcept: the exception data of the function at 0x1452cc0 is marked so, and has only terminate states
    StdVector1456070(StdVector1456070&& a_other) noexcept;  // callee at 0x1452cc0, declared only
    StdVector1456070& operator=(const StdVector1456070& a_other);
};
static_assert(sizeof(StdVector1456070) == 0x1598, "StdVector1456070 size");
