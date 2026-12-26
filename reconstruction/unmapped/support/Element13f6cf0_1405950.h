// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "Element13f6cf0.h"
#include "FixedVector_1404890.h"

// Kept apart from Element13f6cf0.cpp, whose functions do not need the declarations below. The original grouping is not known.

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f6cf0, GrowthAllocator<Element13f6cf0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1403f10

template <>
template <>
Element13f6cf0* std::vector<Element13f6cf0, GrowthAllocator<Element13f6cf0>>::_Emplace_reallocate<Element13f6cf0>(Element13f6cf0* const, Element13f6cf0&&);  // callee at 0x13f7dd0

template <>
void bnet::impl::FixedVector<Element13f6cf0, 12, 1, 1, GrowthAllocator<Element13f6cf0>>::destroyLocal();  // callee at 0x13fc890

extern template decltype(auto) std::vector<Element13f6cf0, GrowthAllocator<Element13f6cf0>>::emplace_back<>();  // callee at 0x13f9660
