// Source exposure: mixed (sibling game-code names through the included shared header; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x1033c50 (reconstruction/std/StdAllocator1033c50_1033c50.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a3560 std::allocator<>::allocate
// CI hash: 0x12a3560 ?allocate@?$allocator@UElement12a3560@@@std@@QEAAPEAUElement12a3560@@_K@Z
// Adapted bodies: the compared body, from its twin 0x1033c50 (reconstruction/std/StdAllocator1033c50_1033c50.cpp, same change)
#include "StdAllocator12a3560_12a3560.h"

// Reserves room for an array of 96-byte elements through the engine's operator new.
template Element12a3560* std::allocator<Element12a3560>::allocate(std::size_t);
