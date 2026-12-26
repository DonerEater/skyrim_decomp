// Source exposure: mixed (the matched 0x127e210 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, and the pinned listing of the payload's move constructor; names from the included unmapped/support/Allocator3356368.h, unmapped/support/Callback.h, unmapped/buffers/InlineText12716a0.h).
// Code origin: generated from the matched 0x127e210 (unmapped/support/Obj127e210): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build. The payload's fields were then written from the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cf9d0 Obj12cf9d0::Function12cf9d0
// CI hash: 0x12cf9d0 ?Function12cf9d0@Obj12cf9d0@@SA?AVHolder12cf9d0@@$$QEAV1@@Z
// Adapted bodies: none; the bodies are those of the matched 0x127e210 in this repository, no outside source.
#include "Obj12cf9d0.h"
#include <new>

// Moves the source into a new heap object and returns that object in a holder with its release
// function; the source is left moved-from.
Holder12cf9d0 Obj12cf9d0::Function12cf9d0(Obj12cf9d0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cf9d0));
    return Holder12cf9d0(new (memory) Obj12cf9d0(static_cast<Obj12cf9d0&&>(a_source)), &Release12cf9d0);
}
