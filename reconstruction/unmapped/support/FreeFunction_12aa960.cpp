// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback type is in FreeFunction_12a7f80.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12aa960 MoveToHeap_12aa960
// CI hash: 0x12aa960 ?MoveToHeap_12aa960@@YAPEAV?$MovableCallback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@$$QEAV12@@Z
// Adapted bodies: none
#include "FreeFunction_12aa960.h"

#include <new>

// Moves the callback into a new heap object and returns that object.
AuthCallback* MoveToHeap_12aa960(AuthCallback&& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(AuthCallback));
    return new (memory) AuthCallback(std::move(a_source));
}
