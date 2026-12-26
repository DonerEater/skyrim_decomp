// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x128ac00 (unmapped/support/FreeFunction_128ac00): source copied, the response type replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x12cf840 Function12cf840
// CI hash: 0x12cf840 ?Function12cf840@@YA?AV?$UniquePtr@V?$MovableCallback@V?$FixedString@$0IAA@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@VHttpResponseInfo@3@@bnet@@@bnet@@AEBV?$MovableCallback@V?$FixedString@$0IAA@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@VHttpResponseInfo@3@@2@@Z
// Adapted bodies: the body, from reconstruction/unmapped/support/FreeFunction_128ac00.cpp (CC0-1.0)
#include "FreeFunction_12cf840.h"

#include <new>

// Copies the callback into a new heap object and returns it with the function that frees it.
bnet::UniquePtr<Callback12cf840> Function12cf840(const Callback12cf840& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback12cf840));
    return bnet::UniquePtr<Callback12cf840>(new (memory) Callback12cf840(a_source), &Release_12d0580);
}
