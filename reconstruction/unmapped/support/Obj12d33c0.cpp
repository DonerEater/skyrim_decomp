// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the matched 0x1284590; CrashLogger PDB function boundaries through InlineText12716a0.h).
// Code origin: the callable and the holder are those of the matched 0x1284590 (unmapped/support/Obj1284590) under placeholder names; the payload is written from the pinned image listing of its move constructor.
// SPDX-License-Identifier: CC0-1.0
// 0x12d33c0 Obj12d33c0::Function12d33c0
// CI hash: 0x12d33c0 ?Function12d33c0@Obj12d33c0@@QEAA?AVHolder12d33c0@@XZ
// Adapted bodies: none; the bodies are those of the matched 0x1284590 in this repository, no outside source.
#include "Obj12d33c0.h"
#include <new>

// Moves this object into a new heap object and returns that object in a holder with its release
// function; this object is left moved-from.
Holder12d33c0 Obj12d33c0::Function12d33c0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d33c0));
    return Holder12d33c0(new (memory) Obj12d33c0(static_cast<Obj12d33c0&&>(*this)), &Release12d33c0);
}
