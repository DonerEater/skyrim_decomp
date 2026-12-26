// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the matched 0x127e210 (unmapped/support/Obj127e210), with the members, sizes and callees of this function.
// SPDX-License-Identifier: CC0-1.0
// 0x12a7f80 Function12a7f80
// CI hash: 0x12a7f80 ?Function12a7f80@@YA?AV?$UniquePtr@V?$MovableCallback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@bnet@@$$QEAV?$MovableCallback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// Adapted bodies: reconstruction/unmapped/support/Obj127e210.cpp (CC0-1.0); no outside source.
#include "FreeFunction_12a7f80.h"

#include <new>

// Moves the callback into a new heap object and returns it with the function that frees it.
bnet::UniquePtr<AuthCallback> Function12a7f80(AuthCallback&& a_source)
{
    void* memory = gGlobalAllocFn(sizeof(AuthCallback));
    return bnet::UniquePtr<AuthCallback>(new (memory) AuthCallback(std::move(a_source)), &Release12a8f60);
}
