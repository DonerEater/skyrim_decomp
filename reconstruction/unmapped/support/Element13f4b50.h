// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f4b50: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An item that is one text.
struct Element13f4b50
{
    // Nothing is set besides what the text's own constructor sets.
    Element13f4b50() {}
    // The range copy at 0x1263d20 makes copies of items and assigns to them.
    Element13f4b50(const Element13f4b50& a_other);             // declared only
    Element13f4b50& operator=(const Element13f4b50& a_other);  // declared only
    Element13f4b50(Element13f4b50&& a_other) = default;

    GrowingText<128> text00;  // 00
};
static_assert(sizeof(Element13f4b50) == 0xa0, "Element13f4b50 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f4b50, GrowthAllocator<Element13f4b50>>::_Xlength();  // callee at 0x12741a0

template <>
void std::_Destroy_range(Element13f4b50*, Element13f4b50*, GrowthAllocator<Element13f4b50>&);  // callee at 0x1264f50

template <>
Element13f4b50* std::_Uninitialized_move(Element13f4b50* const, Element13f4b50* const, Element13f4b50*, GrowthAllocator<Element13f4b50>&);  // callee at 0x13f8200

template <>
void std::vector<Element13f4b50, GrowthAllocator<Element13f4b50>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1402ee0

template <>
void bnet::impl::FixedVector<Element13f4b50, 4, 1, 1, GrowthAllocator<Element13f4b50>>::destroyLocal();  // callee at 0x13fc720

template <>
template <>
Element13f4b50* std::vector<Element13f4b50, GrowthAllocator<Element13f4b50>>::_Emplace_reallocate<Element13f4b50>(Element13f4b50* const, Element13f4b50&&);  // callee at 0x13f7700
