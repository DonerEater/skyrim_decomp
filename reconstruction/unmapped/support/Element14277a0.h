// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Object14277a0, Element14277a0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// object: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// bnet::UniquePtr: EXE_RTTI; declared in the included header
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the move and the destruction of bnet::UniquePtr in unmapped/support/UniquePtr.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"
#include "UniquePtr.h"

// What the item owns. Its type is not known.
struct Object14277a0;

// An item that is one owning pointer.
struct Element14277a0
{
    bnet::UniquePtr<Object14277a0> object;  // 00
};
static_assert(sizeof(Element14277a0) == 0x10, "Element14277a0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element14277a0, GrowthAllocator<Element14277a0>>::_Xlength();  // callee at 0x142b850

template <>
void std::vector<Element14277a0, GrowthAllocator<Element14277a0>>::_Change_array(Element14277a0* const, const std::size_t, const std::size_t);  // callee at 0x142afd0

template <>
void std::vector<Element14277a0, GrowthAllocator<Element14277a0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x142b510

template <>
void bnet::impl::FixedVector<Element14277a0, 8, 1, 1, GrowthAllocator<Element14277a0>>::destroyLocal();  // callee at 0x1428e80
