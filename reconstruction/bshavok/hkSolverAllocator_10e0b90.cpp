// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: Havok is built with the older compiler, like the matched constructor at 0x10e07c0.
// 0x10e0b90 hkSolverAllocator::Function10e0b90
// Adapted bodies: none.
#include "hkSolverAllocator_10e0b90.h"

// Tells whether a size is at most the distance between the two pointers, probably the start and the end of the buffer (a guess).
bool hkSolverAllocator::Function10e0b90(std::int32_t a_size) const
{
    return a_size <= static_cast<std::int32_t>(unk10 - unk08);
}
