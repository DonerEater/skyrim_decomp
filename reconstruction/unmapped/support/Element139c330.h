// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Object139c330, Element139c330: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, unk08, object: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// bnet::UniquePtr: EXE_RTTI; declared in the included header
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the move and the destruction of bnet::UniquePtr in unmapped/support/UniquePtr.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"
#include "UniquePtr.h"

// What the item owns. Its type is not known.
struct Object139c330;

// An item with two values and an owning pointer.
struct Element139c330
{
    std::uint64_t                  unk00;   // 00
    std::uint64_t                  unk08;   // 08
    bnet::UniquePtr<Object139c330> object;  // 10
};
static_assert(sizeof(Element139c330) == 0x20, "Element139c330 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element139c330, GrowthAllocator<Element139c330>>::_Xlength();  // callee at 0x139b870

template <>
void std::vector<Element139c330, GrowthAllocator<Element139c330>>::_Reallocate_exactly(const std::size_t);  // callee at 0x139b550

template <>
template <>
Element139c330* std::vector<Element139c330, GrowthAllocator<Element139c330>>::_Emplace_reallocate<Element139c330>(Element139c330* const, Element139c330&&);  // callee at 0x138e210

template <>
void bnet::impl::FixedVector<Element139c330, 2, 1, 1, GrowthAllocator<Element139c330>>::destroyLocal();  // callee at 0x1393d70

template <>
void bnet::impl::FixedVector<Element139c330, 8, 1, 1, GrowthAllocator<Element139c330>>::destroyLocal();  // callee at 0x1393de0
