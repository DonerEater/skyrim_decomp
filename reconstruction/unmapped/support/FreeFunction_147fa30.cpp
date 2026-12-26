// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147fa30 Function147fa30
// Adapted bodies: none
#include "FreeFunction_147fa30.h"

// Allocates and constructs an Obj_147fa30 instance via the library allocator.
Obj_147fa30* Function147fa30(
    void*                 a_p0,
    void*                 a_p1,
    void*                 a_p2,
    void*                 a_p3,
    const Pair16_147fa30& a_pair,
    const std::uint64_t&  a_p5,
    Factory_147fa30*      a_factory)
{
    return new (g_alloc_147fa30(sizeof(Obj_147fa30))) Obj_147fa30(a_p0, a_p1, a_p2, a_p3, a_pair, a_p5, a_factory);
}
