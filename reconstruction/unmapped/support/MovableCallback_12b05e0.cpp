// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback type and the function that frees it are in FreeFunction_12a7f80.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12b05e0 bnet::MovableCallback<bnet::UniquePtr<bnet::Account::AuthResult>, bnet::Account::AuthenticationStatus>::MoveToHeap
// CI hash: 0x12b05e0 ?MoveToHeap@?$MovableCallback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@UEAA?AV?$UniquePtr@V?$MovableCallback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@bnet@@@2@XZ
// Adapted bodies: the body, from reconstruction/unmapped/support/FreeFunction_12a7f80.cpp (CC0-1.0)
#include "MovableCallback_12b05e0.h"

#include <new>

// Moves this callback into a new heap object and returns that object with the function that frees it.
template <>
bnet::UniquePtr<AuthCallback> AuthCallback::MoveToHeap()
{
    void* memory = gGlobalAllocFn(sizeof(AuthCallback));
    return bnet::UniquePtr<AuthCallback>(new (memory) AuthCallback(std::move(*this)), &Release12a8f60);
}
