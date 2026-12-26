// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1451890: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, text08: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An item with a value and a text.
struct Element1451890
{
    // The value is not set.
    Element1451890() {}

    std::uint64_t   unk00;   // 00
    GrowingText<50> text08;  // 08
};
static_assert(sizeof(Element1451890) == 0x60, "Element1451890 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1451890, GrowthAllocator<Element1451890>>::_Xlength();  // callee at 0x14564e0

template <>
void std::_Destroy_range(Element1451890*, Element1451890*, GrowthAllocator<Element1451890>&);  // callee at 0x1450410

template <>
void std::vector<Element1451890, GrowthAllocator<Element1451890>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1455ea0

template <>
void bnet::impl::FixedVector<Element1451890, 1, 1, 1, GrowthAllocator<Element1451890>>::destroyLocal();  // callee at 0x1453de0

template <>
template <>
Element1451890* std::vector<Element1451890, GrowthAllocator<Element1451890>>::_Emplace_reallocate<>(Element1451890* const);  // callee at 0x1450e20
