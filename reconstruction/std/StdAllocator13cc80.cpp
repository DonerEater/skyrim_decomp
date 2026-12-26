// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x11ed70 (same change); only the element type differs.
// SPDX-License-Identifier: CC0-1.0
// 0x13cc80 std::allocator<Element13cc80>::allocate
// CI hash: 0x13cc80 ?allocate@?$allocator@UElement13cc80@@@std@@QEAAPEAUElement13cc80@@_K@Z
// Adapted bodies: the compared body, from its twin 0x11ed70 (std/StdAllocator11ed70), same change.
#include "StdAllocator13cc80.h"

// Instantiates the vector of 232-byte elements; the request of its allocator to the engine for storage is compared.
template class std::vector<Element13cc80>;
