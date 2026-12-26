// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x12f86d0 Function12f86d0
// Adapted bodies: none
#include "FreeFunction_12f86d0.h"

// Allocates and value-initializes an Object_12f86d0 instance via the global allocator hook.
Object_12f86d0* Function12f86d0()
{
    void* memory = g_alloc_12f86d0(sizeof(Object_12f86d0));
    return new (memory) Object_12f86d0();
}
