// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// 0x145f570 Function145f570
// Adapted bodies: none.
#include "FreeFunction_145f570.h"

// Allocates and constructs a Derived145f570 instance using the global allocator.
Derived145f570* Function145f570(const std::shared_ptr<SharedTarget145f570>& a_shared)
{
    void* const mem = g_allocator3356368.acquire(sizeof(Derived145f570));
    return ::new (mem) Derived145f570(a_shared);
}
