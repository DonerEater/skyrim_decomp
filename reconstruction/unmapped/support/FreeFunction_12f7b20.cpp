// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; hook allocator from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12f7b20 Function12f7b20
// Adapted bodies: none.
#include "FreeFunction_12f7b20.h"

// Destroys an Object_12f7b20 instance and releases its storage through the global hook allocator.
void Function12f7b20(Object_12f7b20* a_obj)
{
    if (a_obj) {
        a_obj->~Object_12f7b20();
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_obj);
        }
    }
}
