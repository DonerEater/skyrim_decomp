// Source exposure: mixed (the pinned image listing; type names of the image, through unmapped/support/FixedString_1349f30.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the vector is the compiler's standard header template, the string class and the allocator are those of the included headers.
// 0x1452340 std::vector<Element1452340, bnet::impl::StdAllocator<Element1452340>>::emplace_back<>
// CI hash: 0x1452340 ??$emplace_back@$$V@?$vector@UElement1452340@@V?$StdAllocator@UElement1452340@@@impl@bnet@@@std@@QEAAXXZ
// Adapted bodies: none.
#include "Element1452340.h"

// Adds an element with an empty text at the end. When the block is full, the library's step that gets a larger one does it.
template decltype(auto) Elements1452340::emplace_back<>();
