// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// GrowthAllocator: GUESS(low) STANDIN; declared in GrowthAllocator.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"

// A function of the library that the image has as a function of its own. It is declared here so that it is called, and is
// not written in this unit.
template <>
void std::vector<std::uint16_t, GrowthAllocator<std::uint16_t>>::_Xlength();  // callee at 0x139b8b0
