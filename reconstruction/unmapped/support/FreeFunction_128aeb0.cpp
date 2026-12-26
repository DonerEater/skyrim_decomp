// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from 0x128ac00 (unmapped/support/FreeFunction_128ac00): the same copy of the same callback type, returned without its release function.
// SPDX-License-Identifier: CC0-1.0
// 0x128aeb0 CopyToHeap_128aeb0
// CI hash: 0x128aeb0 ?CopyToHeap_128aeb0@@YAPEAV?$MovableCallback@VEventResponse@Telemetry@bnet@@VHttpResponseInfo@3@@bnet@@AEBV12@@Z
// Adapted bodies: the body, from reconstruction/unmapped/support/FreeFunction_128ac00.cpp (CC0-1.0)
#include "FreeFunction_128aeb0.h"

#include <new>

// Copies the callback into a new heap object and returns that object.
EventCallback128ac00* CopyToHeap_128aeb0(const EventCallback128ac00& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(EventCallback128ac00));
    return new (memory) EventCallback128ac00(a_source);
}
