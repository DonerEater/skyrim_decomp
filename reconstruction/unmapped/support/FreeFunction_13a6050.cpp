// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x128ac00 (unmapped/support/FreeFunction_128ac00): source copied, the response type replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x13a6050 Function13a6050
// CI hash: 0x13a6050 ?Function13a6050@@YA?AV?$UniquePtr@V?$MovableCallback@UResponse13a6050@@VHttpResponseInfo@bnet@@@bnet@@@bnet@@AEBV?$MovableCallback@UResponse13a6050@@VHttpResponseInfo@bnet@@@2@@Z
// Adapted bodies: the body, from reconstruction/unmapped/support/FreeFunction_128ac00.cpp (CC0-1.0)
#include "FreeFunction_13a6050.h"

#include <new>

// Copies the callback into a new heap object and returns it with the function that frees it.
bnet::UniquePtr<Callback13a6050> Function13a6050(const Callback13a6050& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback13a6050));
    return bnet::UniquePtr<Callback13a6050>(new (memory) Callback13a6050(a_source), &Release_13a6b10);
}
