// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from 0x12cf840 (unmapped/support/FreeFunction_12cf840): the same copy of the same callback type, returned without its release function.
// SPDX-License-Identifier: CC0-1.0
// 0x12d0c40 CopyToHeap_12d0c40
// CI hash: 0x12d0c40 ?CopyToHeap_12d0c40@@YAPEAV?$MovableCallback@V?$FixedString@$0IAA@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@VHttpResponseInfo@3@@bnet@@AEBV12@@Z
// Adapted bodies: the body, from reconstruction/unmapped/support/FreeFunction_12cf840.cpp (CC0-1.0)
#include "FreeFunction_12d0c40.h"

#include <new>

// Copies the callback into a new heap object and returns that object.
Callback12cf840* CopyToHeap_12d0c40(const Callback12cf840& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback12cf840));
    return new (memory) Callback12cf840(a_source);
}
