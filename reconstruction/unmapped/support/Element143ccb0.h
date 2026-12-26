// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element143ccb0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// An item of a growing vector. Its contents are not known.
struct Element143ccb0
{
    // noexcept: guess; the function that adds an item keeps no cleanup for the case that it fails
    Element143ccb0() noexcept;  // callee at 0x143d3b0
    // noexcept: guess; the functions that move items keep no cleanup for the case that it fails
    Element143ccb0(Element143ccb0&& a_other) noexcept;  // callee at 0x143d140
    ~Element143ccb0();  // callee at 0x143db00

    std::uint8_t unk00[0x2f0];  // 00
};
static_assert(sizeof(Element143ccb0) == 0x2f0, "Element143ccb0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Xlength();  // callee at 0x143e9e0

template <>
void std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Change_array(Element143ccb0* const, const std::size_t, const std::size_t);  // callee at 0x143e820

template <>
void std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x143e920

template <>
template <>
Element143ccb0* std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Emplace_reallocate<Element143ccb0>(Element143ccb0* const, Element143ccb0&&);  // callee at 0x143cea0
