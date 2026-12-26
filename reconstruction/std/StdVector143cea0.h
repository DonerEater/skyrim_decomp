// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector143cea0, unk00, a_other: GUESS(low) STANDIN; the element type is unknown, its size follows from the distance between two elements
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdVector12dba20.h"

// The element; only its size and the functions that move and destroy it are known.
// guess: the default and the copying members are declared because the vector as a whole asks for them.
struct StdVector143cea0
{
    StdVector143cea0();
    StdVector143cea0(const StdVector143cea0& a_other);
    // noexcept: the exception data of the function at 0x143d140 is marked so, and has only terminate states
    StdVector143cea0(StdVector143cea0&& a_other) noexcept;  // callee at 0x143d140, declared only
    ~StdVector143cea0();  // callee at 0x143db00, declared only
    StdVector143cea0& operator=(const StdVector143cea0& a_other);

    std::uint8_t unk00[0x2f0];  // 00
};
static_assert(sizeof(StdVector143cea0) == 0x2f0, "StdVector143cea0 size");
