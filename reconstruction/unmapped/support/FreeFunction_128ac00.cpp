// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x12cfb10 (unmapped/support/Obj12cfb10) with another response.
// SPDX-License-Identifier: CC0-1.0
// 0x128ac00 Function128ac00
// CI hash: 0x128ac00 ?Function128ac00@@YA?AV?$UniquePtr@V?$MovableCallback@VEventResponse@Telemetry@bnet@@VHttpResponseInfo@3@@bnet@@@bnet@@AEBV?$MovableCallback@VEventResponse@Telemetry@bnet@@VHttpResponseInfo@3@@2@@Z
// Adapted bodies: the body, from reconstruction/unmapped/support/Obj12cfb10.cpp (CC0-1.0); no outside source
#include "FreeFunction_128ac00.h"

#include <new>

// Copies the callback into a new heap object and returns it with the function that frees it.
bnet::UniquePtr<EventCallback128ac00> Function128ac00(const EventCallback128ac00& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(EventCallback128ac00));
    return bnet::UniquePtr<EventCallback128ac00>(new (memory) EventCallback128ac00(a_source), &Release_128ae50);
}
