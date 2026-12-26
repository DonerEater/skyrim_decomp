// Source exposure: mixed (binary-analysis: the matched 0x1284590 was reconstructed from the pinned image listing; for this instance automated local comparisons with the pinned build, its exception data and the listing of the payload move constructor at 0x13a7e90; unmapped/support/Allocator3356368.h, labelled there).
// Code origin: generated from the matched 0x1284590 (unmapped/support/Obj1284590): a tool copied its source with placeholder names and set the payload size, flag offset and object size of this function from an automated local comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x13aad00 Obj13aad00::Function13aad00
// CI hash: 0x13aad00 ?Function13aad00@Obj13aad00@@QEAA?AVHolder13aad00@@XZ
// Adapted bodies: none; the bodies are those of the matched 0x1284590 in this repository, no outside source.
#include "Obj13aad00.h"
#include <new>

// Moves this object into a new heap object and returns that object in a holder with its release
// function; this object is left moved-from.
Holder13aad00 Obj13aad00::Function13aad00()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13aad00));
    return Holder13aad00(new (memory) Obj13aad00(static_cast<Obj13aad00&&>(*this)), &Release13aad00);
}
