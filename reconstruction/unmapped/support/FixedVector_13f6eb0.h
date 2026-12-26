// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Object13f6eb0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// What an item of the vector points at. Its type is not known.
struct Object13f6eb0;

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Object13f6eb0*, GrowthAllocator<Object13f6eb0*>>::_Xlength();  // callee at 0x1274300

template <>
void std::vector<Object13f6eb0*, GrowthAllocator<Object13f6eb0*>>::_Change_array(Object13f6eb0** const, const std::size_t, const std::size_t);  // callee at 0x12738b0

template <>
void std::vector<Object13f6eb0*, GrowthAllocator<Object13f6eb0*>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1273a30

template <>
template <>
Object13f6eb0** std::vector<Object13f6eb0*, GrowthAllocator<Object13f6eb0*>>::_Emplace_reallocate<Object13f6eb0*>(Object13f6eb0** const, Object13f6eb0*&&);  // callee at 0x1265960
