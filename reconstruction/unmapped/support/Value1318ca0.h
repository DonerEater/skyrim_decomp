// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Value1318ca0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"

// An item of the vector: a value of 4 bytes. What it means is not known. That it is an enumeration is a guess. It has a type of its own because
// the image has a separate _Xlength with the same steps for each of the vectors at 0x1318ca0, 0x13f7060 and 0x1412a60, so they do not hold one type.
enum class Value1318ca0 : std::uint32_t
{
};
static_assert(sizeof(Value1318ca0) == 0x4, "Value1318ca0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Value1318ca0, GrowthAllocator<Value1318ca0>>::_Xlength();  // callee at 0x1318c60

template <>
void std::vector<Value1318ca0, GrowthAllocator<Value1318ca0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1318b90

template <>
template <>
Value1318ca0* std::vector<Value1318ca0, GrowthAllocator<Value1318ca0>>::_Emplace_reallocate<Value1318ca0>(Value1318ca0* const, Value1318ca0&&);  // callee at 0x1318250

template <>
template <>
Value1318ca0* std::vector<Value1318ca0, GrowthAllocator<Value1318ca0>>::_Emplace_reallocate<const Value1318ca0&>(Value1318ca0* const, const Value1318ca0&);  // callee at 0x13180a0
