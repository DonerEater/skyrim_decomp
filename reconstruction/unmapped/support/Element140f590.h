// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element140f590: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An item that is one text.
struct Element140f590
{
    // Nothing is set besides what the text's own constructor sets.
    Element140f590() {}

    GrowingText<32> text00;  // 00
};
static_assert(sizeof(Element140f590) == 0x40, "Element140f590 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element140f590, GrowthAllocator<Element140f590>>::_Xlength();  // callee at 0x14121c0

template <>
void std::_Destroy_range(Element140f590*, Element140f590*, GrowthAllocator<Element140f590>&);  // callee at 0x140f520

template <>
Element140f590* std::_Uninitialized_move(Element140f590* const, Element140f590* const, Element140f590*, GrowthAllocator<Element140f590>&);  // callee at 0x1410330

template <>
void std::vector<Element140f590, GrowthAllocator<Element140f590>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1411e80

template <>
void bnet::impl::FixedVector<Element140f590, 1, 1, 1, GrowthAllocator<Element140f590>>::destroyLocal();  // callee at 0x1410ce0
