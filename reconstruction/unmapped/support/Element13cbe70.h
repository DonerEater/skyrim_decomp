// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13cbe70: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Its contents are not known.
struct Element13cbe70
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element13cbe70(Element13cbe70&& a_other) noexcept;  // callee at 0x13cc1f0
    ~Element13cbe70();  // callee at 0x13cc9b0

    std::uint8_t unk00[0x530];  // 00
};
static_assert(sizeof(Element13cbe70) == 0x530, "Element13cbe70 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13cbe70, GrowthAllocator<Element13cbe70>>::_Xlength();  // callee at 0x13cd6d0
