// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; hook allocator from the included header.
// SPDX-License-Identifier: CC0-1.0
// 0x12f7ea0 Function12f7ea0
// Adapted bodies: none.
#include "FreeFunction_12f7ea0.h"

// Destroys an Object_12f7ea0 instance and releases its storage through the global hook allocator.
void Function12f7ea0(Object_12f7ea0* a_obj)
{
    if (a_obj) {
        a_obj->~Object_12f7ea0();
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_obj);
        }
    }
}
