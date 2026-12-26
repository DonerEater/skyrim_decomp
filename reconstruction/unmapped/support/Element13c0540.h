// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13c0540: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Its contents are not known.
struct Element13c0540
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element13c0540(Element13c0540&& a_other) noexcept;  // callee at 0x13c1f20
    ~Element13c0540();  // declared only

    std::uint8_t unk00[0xa8];  // 00
};
static_assert(sizeof(Element13c0540) == 0xa8, "Element13c0540 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13c0540, GrowthAllocator<Element13c0540>>::_Xlength();  // callee at 0x13c34e0

template <>
void std::vector<Element13c0540, GrowthAllocator<Element13c0540>>::_Change_array(Element13c0540* const, const std::size_t, const std::size_t);  // callee at 0x13c3320
