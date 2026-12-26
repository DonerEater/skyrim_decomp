// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1459d00: GUESS(low) STANDIN; only what the listed functions show of an item is known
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
struct Element1459d00
{
    // The range copy at 0x1457d80 makes copies of items and assigns to them.
    Element1459d00(const Element1459d00& a_other);             // declared only
    Element1459d00& operator=(const Element1459d00& a_other);  // declared only
    // noexcept: growth of the vector (0x1458060) moves items although they can be copied, which the library does only for such a move
    Element1459d00(Element1459d00&& a_other) noexcept;  // callee at 0x1457c90
    ~Element1459d00();  // callee at 0x1458850

    std::uint8_t unk00[0x50];  // 00
};
static_assert(sizeof(Element1459d00) == 0x50, "Element1459d00 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1459d00, GrowthAllocator<Element1459d00>>::_Xlength();  // callee at 0x1459c20

template <>
void std::vector<Element1459d00, GrowthAllocator<Element1459d00>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1459ab0

template <>
template <>
Element1459d00* std::vector<Element1459d00, GrowthAllocator<Element1459d00>>::_Emplace_reallocate<Element1459d00>(Element1459d00* const, Element1459d00&&);  // callee at 0x1458060
