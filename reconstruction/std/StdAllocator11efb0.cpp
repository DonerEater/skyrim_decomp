// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11ed70 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// 0x11efb0 std::allocator<Element11efb0>::allocate
// CI hash: 0x11efb0 ?allocate@?$allocator@UElement11efb0@@@std@@QEAAPEAUElement11efb0@@_K@Z
// Adapted bodies: the compared body, from its twin 0x11ed70 (std/StdAllocator11ed70), same change.
#include "StdAllocator11efb0.h"

// Instantiates the vector of 368-byte elements; the request of its allocator to the engine for storage is compared.
template class std::vector<Element11efb0>;
