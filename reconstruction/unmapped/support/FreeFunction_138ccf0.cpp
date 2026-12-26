// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback templates are in MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// 0x138ccf0 MoveToHeap_138ccf0
// CI hash: 0x138ccf0 ?MoveToHeap_138ccf0@@YAPEAV?$MovableCallback@V?$UniquePtr@VResponse138ccf0@@@bnet@@VHttpResponseInfo_12eea70@2@@bnet@@$$QEAV12@@Z
// Adapted bodies: none
#include "FreeFunction_138ccf0.h"

#include <new>

// Moves the callback into a new heap object and returns that object.
Callback138ccf0* MoveToHeap_138ccf0(Callback138ccf0&& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(Callback138ccf0));
    return new (memory) Callback138ccf0(std::move(a_source));
}
