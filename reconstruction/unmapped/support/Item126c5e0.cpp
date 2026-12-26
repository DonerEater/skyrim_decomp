// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the allocator and the instantiation follow HookAllocator126c120 in unmapped/support/HookAllocator126c120.h and .cpp of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0), on top of the merged HookAllocator1382db0.h; the vector is the standard header template of the compiler.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: allocate, from HookAllocator126c120 of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0); the compared body is the copy constructor of the standard container
// 0x126c5e0 Items126c5e0::vector
// CI hash: 0x126c5e0 ??0?$vector@UItem126c5e0@@V?$HookAllocator126c5e0@UItem126c5e0@@@@@std@@QEAA@AEBV01@@Z
// Names as labelled in the header.
#include "Item126c5e0.h"

// Makes a copy of another vector, with room for exactly its items.
template Items126c5e0::vector(const Items126c5e0&);
