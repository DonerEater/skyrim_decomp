// Source exposure: mixed (binary-analysis: the matched 0x127e210 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x1390170; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x127e210 (unmapped/support/Obj127e210): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x138b140 Obj138b140::Function138b140
// CI hash: 0x138b140 ?Function138b140@Obj138b140@@SA?AVHolder138b140@@$$QEAV1@@Z
// Adapted bodies: none; the bodies are those of the matched 0x127e210 in this repository, no outside source.
#include "Obj138b140.h"
#include <new>

// Moves the source into a new heap object and returns that object in a holder with its release
// function; the source is left moved-from.
Holder138b140 Obj138b140::Function138b140(Obj138b140&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj138b140));
    return Holder138b140(new (memory) Obj138b140(static_cast<Obj138b140&&>(a_source)), &Release138b140);
}
