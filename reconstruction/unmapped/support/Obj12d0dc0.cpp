// Source exposure: mixed (binary-analysis: the matched 0x127fb90 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x12d15b0; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x127fb90 (unmapped/support/Obj127fb90): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x12d0dc0 Obj12d0dc0::Function12d0dc0
// CI hash: 0x12d0dc0 ?Function12d0dc0@Obj12d0dc0@@QEAAPEAV1@XZ
// Adapted bodies: none; the bodies are those of the matched 0x127fb90 in this repository, no outside source.
#include "Obj12d0dc0.h"
#include <new>

// Moves this object into a new heap object and returns a plain pointer to it; this object is left
// moved-from, and who releases the new object is not shown here.
Obj12d0dc0* Obj12d0dc0::Function12d0dc0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d0dc0));
    return new (memory) Obj12d0dc0(static_cast<Obj12d0dc0&&>(*this));
}
