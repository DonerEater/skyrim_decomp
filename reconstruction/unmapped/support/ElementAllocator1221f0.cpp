// Source exposure: mixed (this project's unit for 0x12f4390; the pinned image listing).
// Code origin: original, from the pinned image listing; the function is the one of the standard library, for an element and an allocator written here.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1221f0 std::vector<Element1221f0, ElementAllocator1221f0<Element1221f0>>::_Buy
// CI hash: 0x1221f0 ?_Buy@?$vector@UElement1221f0@@U?$ElementAllocator1221f0@UElement1221f0@@@@@std@@AEAA_N_K@Z
#include "ElementAllocator1221f0.h"

// The library's own step that empties the vector and gets room for a number of elements.
template bool std::vector<Element1221f0, ElementAllocator1221f0<Element1221f0>>::_Buy(std::size_t);
