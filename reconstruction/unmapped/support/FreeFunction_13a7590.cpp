// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from 0x13a6050 (unmapped/support/FreeFunction_13a6050): the same copy of the same callback type, returned without its release function.
// SPDX-License-Identifier: CC0-1.0
// 0x13a7590 CopyToHeap_13a7590
// CI hash: 0x13a7590 ?CopyToHeap_13a7590@@YAPEAV?$MovableCallback@UResponse13a6050@@VHttpResponseInfo@bnet@@@bnet@@AEBV12@@Z
// Adapted bodies: the body, from reconstruction/unmapped/support/FreeFunction_13a6050.cpp (CC0-1.0)
#include "FreeFunction_13a7590.h"

#include <new>

// Copies the callback into a new heap object and returns that object.
Callback13a6050* CopyToHeap_13a7590(const Callback13a6050& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback13a6050));
    return new (memory) Callback13a6050(a_source);
}
