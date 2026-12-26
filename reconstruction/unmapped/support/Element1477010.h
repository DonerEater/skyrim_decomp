// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1477010: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// An item of a growing vector. Its contents are not known.
struct Element1477010
{
    // The range copy at 0x1264070 makes copies of items and assigns to them.
    Element1477010(const Element1477010& a_other);  // callee at 0x126d8d0
    Element1477010& operator=(const Element1477010& a_other);  // declared only
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element1477010(Element1477010&& a_other) noexcept;  // callee at 0x13fb6b0
    ~Element1477010();  // declared only

    std::uint8_t unk00[0x380];  // 00
};
static_assert(sizeof(Element1477010) == 0x380, "Element1477010 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Xlength();  // callee at 0x12742a0

template <>
void std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Change_array(Element1477010* const, const std::size_t, const std::size_t);  // callee at 0x144c3d0

template <>
void std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Reallocate_exactly(const std::size_t);  // callee at 0x144c6b0

template <>
template <>
Element1477010* std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Emplace_reallocate<Element1477010>(Element1477010* const, Element1477010&&);  // callee at 0x144a7e0

template <>
void bnet::impl::FixedVector<Element1477010, 2, 1, 1, GrowthAllocator<Element1477010>>::destroyLocal();  // callee at 0x14773c0
