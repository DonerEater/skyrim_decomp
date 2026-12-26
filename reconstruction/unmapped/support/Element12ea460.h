// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element12ea460: GUESS(low) STANDIN; only what the listed functions show of an item is known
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
struct Element12ea460
{
    // The range copy at 0x13764f0 makes copies of items and assigns to them.
    Element12ea460(const Element12ea460& a_other);  // callee at 0x12dbfa0
    Element12ea460& operator=(const Element12ea460& a_other);  // declared only
    ~Element12ea460();  // callee at 0x12dc260

    std::uint8_t unk00[0x2040];  // 00
};
static_assert(sizeof(Element12ea460) == 0x2040, "Element12ea460 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Xlength();  // callee at 0x12ea390

template <>
void std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Reallocate_exactly(const std::size_t);  // callee at 0x12ea2d0

template <>
template <>
Element12ea460* std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Emplace_reallocate<const Element12ea460&>(Element12ea460* const, const Element12ea460&);  // callee at 0x12dba20
