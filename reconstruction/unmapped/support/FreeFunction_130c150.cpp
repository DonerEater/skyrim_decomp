// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from 0x130b030 (unmapped/support/FreeFunction_130b030): the same copy of the same callback type, returned without its release function.
// SPDX-License-Identifier: CC0-1.0
// 0x130c150 CopyToHeap_130c150
// CI hash: 0x130c150 ?CopyToHeap_130c150@@YAPEAV?$MovableCallback@UResponse130b030@@VHttpResponseInfo@bnet@@@bnet@@AEBV12@@Z
// Adapted bodies: the body, from reconstruction/unmapped/support/FreeFunction_130b030.cpp (CC0-1.0)
#include "FreeFunction_130c150.h"

#include <new>

// Copies the callback into a new heap object and returns that object.
Callback130b030* CopyToHeap_130c150(const Callback130b030& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback130b030));
    return new (memory) Callback130b030(a_source);
}
