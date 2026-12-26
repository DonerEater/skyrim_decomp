// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f6010: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, a_other: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// An item of a growing vector. Its contents are not known.
struct Element13f6010
{
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element13f6010(Element13f6010&& a_other) noexcept;  // callee at 0x13fb1e0
    ~Element13f6010();  // declared only

    std::uint8_t unk00[0xcf8];  // 00
};
static_assert(sizeof(Element13f6010) == 0xcf8, "Element13f6010 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f6010, GrowthAllocator<Element13f6010>>::_Xlength();  // callee at 0x14042c0

template <>
void std::vector<Element13f6010, GrowthAllocator<Element13f6010>>::_Change_array(Element13f6010* const, const std::size_t, const std::size_t);  // callee at 0x1402340

// noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
template <>
template <>
void GrowthAllocator<Element13f6010>::construct<Element13f6010>(Element13f6010*) noexcept;  // callee at 0x13f9300
