// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x128ac00 (unmapped/support/FreeFunction_128ac00): source copied, the response type replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x130b030 Function130b030
// CI hash: 0x130b030 ?Function130b030@@YA?AV?$UniquePtr@V?$MovableCallback@UResponse130b030@@VHttpResponseInfo@bnet@@@bnet@@@bnet@@AEBV?$MovableCallback@UResponse130b030@@VHttpResponseInfo@bnet@@@2@@Z
// Adapted bodies: the body, from reconstruction/unmapped/support/FreeFunction_128ac00.cpp (CC0-1.0)
#include "FreeFunction_130b030.h"

#include <new>

// Copies the callback into a new heap object and returns it with the function that frees it.
bnet::UniquePtr<Callback130b030> Function130b030(const Callback130b030& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback130b030));
    return bnet::UniquePtr<Callback130b030>(new (memory) Callback130b030(a_source), &Release_130b6e0);
}
