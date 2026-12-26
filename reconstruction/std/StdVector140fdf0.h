// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector140fdf0, unk00, a_other: GUESS(low) STANDIN; the element type is unknown, its size follows from the distance between two elements
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector12dba20.h"

// The element; only its size and the functions that move and destroy it are known.
// guess: the default and the copying members are declared because the vector as a whole asks for them.
struct StdVector140fdf0
{
    StdVector140fdf0();
    StdVector140fdf0(const StdVector140fdf0& a_other);
    // noexcept: the exception data of the function at 0x137ce20 is marked so, and has only terminate states
    StdVector140fdf0(StdVector140fdf0&& a_other) noexcept;  // callee at 0x137ce20, declared only
    ~StdVector140fdf0();  // callee at 0x137d4a0, declared only
    StdVector140fdf0& operator=(const StdVector140fdf0& a_other);

    std::uint8_t unk00[0x968];  // 00
};
static_assert(sizeof(StdVector140fdf0) == 0x968, "StdVector140fdf0 size");
