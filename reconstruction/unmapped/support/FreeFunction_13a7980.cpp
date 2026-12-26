// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback templates are in MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13a7980 MoveToHeap_13a7980
// CI hash: 0x13a7980 ?MoveToHeap_13a7980@@YAPEAV?$MovableCallback@V?$UniquePtr@VResponse13a7980@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@$$QEAV12@@Z
// Adapted bodies: none
#include "FreeFunction_13a7980.h"

#include <new>

// Moves the callback into a new heap object and returns that object.
Callback13a7980* MoveToHeap_13a7980(Callback13a7980&& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback13a7980));
    return new (memory) Callback13a7980(std::move(a_source));
}
