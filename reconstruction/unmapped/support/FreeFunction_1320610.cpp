// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: the stand-ins and helpers follow unmapped/support/FreeFunction_1321020.h (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0), which is not merged yet; the compared bodies follow FreeFunction_1321020.cpp there.
// Adapted bodies: CloneForService, MakeUnique, GetClientQueues, FailWithoutSession, OperationList::Start, OnlineClient::Start and the compared bodies, from unmapped/support/FreeFunction_1321020.h and .cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1320610 Function1320610
// 0x13214d0 Function13214d0
// 0x13238b0 Function13238b0
// 0x1323d20 Function1323d20
// 0x1324a40 Function1324a40
// CI hash: 0x1320610 ?Function1320610@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x13214d0 ?Function13214d0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@PEBD1AEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x13238b0 ?Function13238b0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUParams13238b0@@AEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x1323d20 ?Function1323d20@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// CI hash: 0x1324a40 ?Function1324a40@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
#include "FreeFunction_1320610.h"

// Starts the login that takes nothing but the callback. Returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1320610(Service_12e8b90* a_service, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13aefa0>(
        &DeleteLogin_131d830, session, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(callback)));
}

// Starts a login with a user name and a password. Returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session.
bnet::AsyncOperationProxy Function13214d0(Service_12e8b90* a_service, const char* a_username, const char* a_password, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13c8410>(
        &DeleteLogin_131d6f0, session, a_username, a_password, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(callback)));
}

// Starts the login that takes one parameter object. Returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session.
bnet::AsyncOperationProxy Function13238b0(Service_12e8b90* a_service, const Params13238b0& a_params, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13afaa0>(
        &DeleteLogin_131d870, session, a_params, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(callback)));
}

// Starts an operation that has no parameters of its own. Returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1323d20(Service_12e8b90* a_service, const VoidCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12da290(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Operation13cb3d0>(
        &DeleteOperation_131d8b0, session, GetClientQueues(), std::move(callback)));
}

// Starts another operation without parameters of its own. Returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1324a40(Service_12e8b90* a_service, const VoidCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12da290(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Operation13b5100>(
        &DeleteOperation_131d7b0, session, GetClientQueues(), std::move(callback)));
}
