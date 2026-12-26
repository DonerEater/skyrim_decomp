// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback templates are in MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// 0x130c580 MoveToHeap_130c580
// CI hash: 0x130c580 ?MoveToHeap_130c580@@YAPEAV?$MovableCallback@V?$UniquePtr@VResponse130c580@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@$$QEAV12@@Z
// Adapted bodies: none
#include "FreeFunction_130c580.h"

#include <new>

// Moves the callback into a new heap object and returns that object.
Callback130c580* MoveToHeap_130c580(Callback130c580&& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback130c580));
    return new (memory) Callback130c580(std::move(a_source));
}
