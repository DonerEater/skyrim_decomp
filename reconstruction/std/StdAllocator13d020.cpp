// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11ed70 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// 0x13d020 std::allocator<Element13c6e0>::allocate
// CI hash: 0x13d020 ?allocate@?$allocator@UElement13c6e0@@@std@@QEAAPEAUElement13c6e0@@_K@Z
// Adapted bodies: the compared body, from its twin 0x11ed70 (std/StdAllocator11ed70), same change.
#include "StdAllocator13d020.h"

// Instantiates the vector of 88-byte elements; the request of its allocator to the engine for storage is compared.
template class std::vector<Element13c6e0>;
