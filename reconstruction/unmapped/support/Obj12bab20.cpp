// Source exposure: mixed (the matched 0x127e210 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, and the pinned listing of the payload's move constructor; names from the included unmapped/support/Allocator3356368.h, unmapped/support/Callback.h).
// Code origin: generated from the matched 0x127e210 (unmapped/support/Obj127e210): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build. The payload's fields were then written from the pinned listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12bab20 Obj12bab20::Function12bab20
// CI hash: 0x12bab20 ?Function12bab20@Obj12bab20@@SA?AVHolder12bab20@@$$QEAV1@@Z
// Adapted bodies: none; the bodies are those of the matched 0x127e210 in this repository, no outside source.
#include "Obj12bab20.h"
#include <new>

// Moves the source into a new heap object and returns that object in a holder with its release
// function; the source is left moved-from.
Holder12bab20 Obj12bab20::Function12bab20(Obj12bab20&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12bab20));
    return Holder12bab20(new (memory) Obj12bab20(static_cast<Obj12bab20&&>(a_source)), &Release12bab20);
}
