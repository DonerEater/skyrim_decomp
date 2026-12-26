// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the function and Part13bc3d0 follow unmapped/support/FreeFunction_135c0e0 (0x135c0e0) of the open pull request 4082 at 94f73a4b0a (same contributor, CC0-1.0); the texts come from the merged unmapped/support/Obj134ddb0_134ddb0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x145a140 CreateRecord145a140
// CI hash: 0x145a140 ?CreateRecord145a140@@YAPEAURecord145a140@@XZ
// Adapted bodies: CreateRecord145a140, from CreateObject135c0e0 of the open pull request 4082 at 94f73a4b0a (same contributor, CC0-1.0)
// g_allocator3356368: declared and labelled in Allocator3356368.h
#include "FreeFunction_145a140.h"

#include <new>

#include "Allocator3356368.h"

// Makes an empty record in memory from the global hook and returns it. The memory is cleared before the members get their own values.
Record145a140* CreateRecord145a140()
{
    void* memory = g_allocator3356368.acquire(sizeof(Record145a140));
    return new (memory) Record145a140();
}
