// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x137bab0 Function137bab0

#include "FreeFunction_137bab0.h"

#include <new>

// Allocates and constructs an Obj_137bab0 instance via g_allocFn_137bab0.
Obj_137bab0* Function137bab0()
{
    // NOTE: original function does not check the allocation result for null before placement construction.
    void* const mem = g_allocFn_137bab0(sizeof(Obj_137bab0));
    return new (mem) Obj_137bab0();
}
