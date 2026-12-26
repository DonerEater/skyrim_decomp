// Source exposure: mixed (the matched 0x127fb90 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, and the pinned listing of the payload's move constructor; names from the included unmapped/support/Allocator3356368.h, unmapped/support/Callback.h).
// Code origin: generated from the matched 0x127fb90 (unmapped/support/Obj127fb90): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build. The payload's fields were then written from the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ab360 Obj12ab360::Function12ab360
// CI hash: 0x12ab360 ?Function12ab360@Obj12ab360@@QEAAPEAV1@XZ
// Adapted bodies: none; the bodies are those of the matched 0x127fb90 in this repository, no outside source.
#include "Obj12ab360.h"
#include <new>

// Moves this object into a new heap object and returns a plain pointer to it; this object is left
// moved-from, and who releases the new object is not shown here.
Obj12ab360* Obj12ab360::Function12ab360()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12ab360));
    return new (memory) Obj12ab360(static_cast<Obj12ab360&&>(*this));
}
