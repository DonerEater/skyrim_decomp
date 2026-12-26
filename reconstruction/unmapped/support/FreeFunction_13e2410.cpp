// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard vector header template.
// 0x13e2410 std::vector<Elem13e2410, Alloc13e2410<Elem13e2410>>::_Reallocate_exactly
// Adapted bodies: none
#include "FreeFunction_13e2410.h"

// Reallocates the vector buffer to the requested element capacity, copying existing 32-byte elements and freeing the prior buffer.
template void std::vector<Elem13e2410, Alloc13e2410<Elem13e2410>>::_Reallocate_exactly(std::size_t);
