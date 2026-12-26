// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing; adapted from unmapped/support/FreeFunction_147fa30 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x147fb60 Function147fb60
// Adapted bodies: Function147fb60 and Obj_147fb60 after unmapped/support/FreeFunction_147fa30 (CC0-1.0)
#include "FreeFunction_147fb60.h"

// Allocates and placement-constructs an Obj_147fb60 instance via the global allocator.
Obj_147fb60* Function147fb60(
    void* p0,
    void* p1,
    void* p2,
    void* p3,
    const Pair16_147fb60& pair,
    const std::uint64_t& p5,
    Factory_147fb60* factory)
{
    return new (g_alloc_147fb60(sizeof(Obj_147fb60))) Obj_147fb60(p0, p1, p2, p3, pair, p5, factory);
}
