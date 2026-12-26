// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Object12dbc10: GUESS(low) STANDIN; only what the listed functions show of an item is known
// bnet::UniquePtr: EXE_RTTI; declared in the included header
// Adapted bodies: the move and the destruction of bnet::UniquePtr in unmapped/support/UniquePtr.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "GrowthAllocator.h"
#include "UniquePtr.h"

// What an item of the vector owns. Its type is not known.
struct Object12dbc10;

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<bnet::UniquePtr<Object12dbc10>, GrowthAllocator<bnet::UniquePtr<Object12dbc10>>>::_Xlength();  // callee at 0x12ea3b0
