// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit std/StdAllocatora81b90_a81b90; the instantiated template and the element type differ.
// SPDX-License-Identifier: CC0-1.0
// 0x11ed70 std::allocator<Element11ed70>::allocate
// CI hash: 0x11ed70 ?allocate@?$allocator@UElement11ed70@@@std@@QEAAPEAUElement11ed70@@_K@Z
// Adapted bodies: the instantiation line, from the merged std/StdAllocatora81b90_a81b90.
#include "StdAllocator11ed70.h"

// Instantiates the vector of 248-byte elements; the request of its allocator to the engine for storage is compared.
template class std::vector<Element11ed70>;
