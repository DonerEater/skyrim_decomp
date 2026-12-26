// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1450700: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An item that is one text. A new item is cleared as a whole first.
struct Element1450700
{
    GrowingText<80> text00;  // 00
};
static_assert(sizeof(Element1450700) == 0x70, "Element1450700 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1450700, GrowthAllocator<Element1450700>>::_Xlength();  // callee at 0x1456460

template <>
void std::_Destroy_range(Element1450700*, Element1450700*, GrowthAllocator<Element1450700>&);  // callee at 0x1450310

template <>
Element1450700* std::_Uninitialized_move(Element1450700* const, Element1450700* const, Element1450700*, GrowthAllocator<Element1450700>&);  // callee at 0x1451da0

template <>
void std::vector<Element1450700, GrowthAllocator<Element1450700>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1455b40

template <>
void bnet::impl::FixedVector<Element1450700, 8, 1, 1, GrowthAllocator<Element1450700>>::destroyLocal();  // callee at 0x1453bb0

template <>
template <>
Element1450700* std::vector<Element1450700, GrowthAllocator<Element1450700>>::_Emplace_reallocate<Element1450700>(Element1450700* const, Element1450700&&);  // callee at 0x14513b0

extern template decltype(auto) std::vector<Element1450700, GrowthAllocator<Element1450700>>::emplace_back<>();  // callee at 0x1452340
