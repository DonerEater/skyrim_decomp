// Source exposure: mixed (the pinned image listing; Callback.h, which draws on the executable's run-time type information, Obj134ddb0_134ddb0.h and Allocator3356368.h; names from these headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x12c7da0 (unmapped/support/Obj12c7da0) for the way the object copies itself (it copies another object of this kind); the rest is from the pinned image listing.
// 0x1302af0 Owner1302af0::Function1302af0
// Adapted bodies: Owner1302af0::Function1302af0 and the copy constructors in Callback.h, after Obj12c7da0, from repository unit 0x12c7da0
// CI hash: 0x1302af0 ?Function1302af0@Owner1302af0@@SAPEAV?$Callback@Uvoid_t@bnet_std@@U?$InlineText134ddb0@$0BPP@@@@bnet@@AEBV23@@Z
#include "Owner1302af0_1302af0.h"

#include <new>

#include "Allocator3356368.h"

// Copies the callback into a new heap object and returns it.
TextCallback1302af0* Owner1302af0::Function1302af0(const TextCallback1302af0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(TextCallback1302af0));
    return new (memory) TextCallback1302af0(a_source);
}
