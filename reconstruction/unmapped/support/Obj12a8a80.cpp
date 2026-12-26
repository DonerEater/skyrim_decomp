// Source exposure: mixed (binary-analysis: the matched 0x127e210 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x12abaf0; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x127e210 (unmapped/support/Obj127e210): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x12a8a80 Obj12a8a80::Function12a8a80
// CI hash: 0x12a8a80 ?Function12a8a80@Obj12a8a80@@SA?AVHolder12a8a80@@$$QEAV1@@Z
// Adapted bodies: none; the bodies are those of the matched 0x127e210 in this repository, no outside source.
#include "Obj12a8a80.h"
#include <new>

// Moves the source into a new heap object and returns that object in a holder with its release
// function; the source is left moved-from.
Holder12a8a80 Obj12a8a80::Function12a8a80(Obj12a8a80&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a8a80));
    return Holder12a8a80(new (memory) Obj12a8a80(static_cast<Obj12a8a80&&>(a_source)), &Release12a8a80);
}
