// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: written from the pinned image listing over the merged Callback.h and Object130a390.h; the order of the steps, the copy of the callback and the hand-over follow the merged models unmapped/support/FreeFunction_1313330 (0x1313330) and unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0).
// Adapted bodies: CloneForService and MakeUnique, from CloneForSession1313330 and New1313330 (unmapped/support/FreeFunction_1313330.h, this project, CC0-1.0) and MakeRequest (unmapped/support/FreeFunction_12e1aa0.h, this project, CC0-1.0); the compared bodies, from unmapped/support/FreeFunction_1313330.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1321020 Function1321020
// 0x1321280 Function1321280
// 0x1321750 Function1321750
// CI hash: 0x1321020 ?Function1321020@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@PEBD1AEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x1321280 ?Function1321280@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUParams1321280@@AEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x1321750 ?Function1321750@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUParams1321750@@_KAEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
#include "FreeFunction_1321020.h"

// Starts the login with a user name and a password. Returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1321020(Service_12e8b90* a_service, const char* a_username, const char* a_password, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13b7260>(
        &DeleteLogin_131d970, session, a_username, a_password, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(callback)));
}

// Starts the login that takes one parameter object. Returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1321280(Service_12e8b90* a_service, const Params1321280& a_params, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13b1b40>(
        &DeleteLogin_131d4f0, session, a_params, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(callback)));
}

// Starts the login that takes a parameter object and an optional value. Returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1321750(Service_12e8b90* a_service, const Params1321750& a_params, std::uint64_t a_option, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13c8ea0>(
        &DeleteLogin_131d570, session, a_params, a_option, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(callback)));
}
