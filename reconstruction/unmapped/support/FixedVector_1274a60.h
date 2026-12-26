// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Object13f6eb0: GUESS(low) STANDIN; declared in FixedVector_13f6eb0.h
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>

#include "FixedVector_13f6eb0.h"
#include "FixedVector_1404890.h"

// Kept apart from FixedVector_13f6eb0.cpp, whose emplace_back has the steps of moveToHeap in itself, while push_back calls it. The vector is the
// same type: both functions call the same _Emplace_reallocate. The original grouping is not known.
// The image has moveToHeap as a function of its own. It is declared here so that it is called, and is not written in this unit.
template <>
void bnet::impl::FixedVector<Object13f6eb0*, 9, 1, 1, GrowthAllocator<Object13f6eb0*>>::moveToHeap(std::size_t);  // callee at 0x12724c0
