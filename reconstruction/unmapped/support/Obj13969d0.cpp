// Source exposure: mixed (the matched 0x1284590 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, and the pinned listing of the payload's move constructor; names from the included unmapped/support/Allocator3356368.h, unmapped/buffers/InlineText1393440.h, unmapped/buffers/InlineText13049c0.h).
// Code origin: generated from the matched 0x1284590 (unmapped/support/Obj1284590): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build. The payload's fields were then written from the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13969d0 Obj13969d0::Function13969d0
// CI hash: 0x13969d0 ?Function13969d0@Obj13969d0@@QEAA?AVHolder13969d0@@XZ
// Adapted bodies: none; the bodies are those of the matched 0x1284590 in this repository, no outside source.
#include "Obj13969d0.h"
#include <new>

// Moves this object into a new heap object and returns that object in a holder with its release
// function; this object is left moved-from.
Holder13969d0 Obj13969d0::Function13969d0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13969d0));
    return Holder13969d0(new (memory) Obj13969d0(static_cast<Obj13969d0&&>(*this)), &Release13969d0);
}
