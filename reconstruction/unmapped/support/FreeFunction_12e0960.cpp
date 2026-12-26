// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: the stand-ins, the helpers and the shape of the compared bodies follow unmapped/support/FreeFunction_1320610.h, FreeFunction_12de4c0.cpp and FreeFunction_13199c0.cpp (pull request 4494 at d533b974b4, same contributor, CC0-1.0), which are not merged yet and took most of them from FreeFunction_1321020.h (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0); the parameters, the messages and the requests are written from the pinned image listing.
// Adapted bodies: CloneForService, MakeUnique, GetClientQueues, FailWithoutSession, OperationList::Start, OnlineClient::Start and the compared bodies, from the files on the Code origin line (pull requests 4494 at d533b974b4 and 4476 at 3a1b1c1850, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x12e0960 Function12e0960
// 0x12e9350 Function12e9350
// 0x13225b0 Function13225b0
// 0x1324660 Function1324660
// 0x1324850 Function1324850
// CI hash: 0x12e0960 ?Function12e0960@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@PEBD1AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// CI hash: 0x12e9350 ?Function12e9350@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@PEBD1AEBUReleaseNoteUpdate136f7b0@@AEBV?$Callback@V?$UniquePtr@VReleaseNote@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
// CI hash: 0x13225b0 ?Function13225b0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@00AEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x1324660 ?Function1324660@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUAccountInfoParams1324660@@AEBV?$Callback@V?$UniquePtr@VExternalAccountInfoResult@Account@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
// CI hash: 0x1324850 ?Function1324850@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUAccountInfoParams1324660@@PEBDAEBV?$Callback@V?$UniquePtr@VExternalAccountInfoResult@Account@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e0960.h"

// Sends the request about one release note of a piece of content (a guess: the one that removes it) and returns the proxy for it. The
// callback gets an error instead when the service is not ready or has no session, or when one of the two ids is missing or empty; a
// missing or empty id is also logged.
bnet::AsyncOperationProxy Function12e0960(Service_12e8b90* a_service, const char* a_contentId, const char* a_releaseNoteId, const VoidCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12da290(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12da290(kNoSession, std::move(callback));
    }

    if (!a_contentId || !*a_contentId) {
        if (!Function128c360(gLogChannel_20d5040, kLogLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kLogLevel) {
                Obj12d7c70::Function12d7c70(kLogLevel, Text_1ae3b68);
            }
            if (Function128c1a0(kLogLevel, gLogChannel_20d5040)) {
                Obj12d7cb0::Function12d7cb0(kLogLevel, Text_1ae3b68);
            }
        }
        return FailRequest_12da290(kInvalidParameter, std::move(callback));
    }

    if (!a_releaseNoteId || !*a_releaseNoteId) {
        if (!Function128c360(gLogChannel_20d5040, kLogLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kLogLevel) {
                Obj12d7c70::Function12d7c70(kLogLevel, Text_1ae3be8);
            }
            if (Function128c1a0(kLogLevel, gLogChannel_20d5040)) {
                Obj12d7cb0::Function12d7cb0(kLogLevel, Text_1ae3be8);
            }
        }
        return FailRequest_12da290(kInvalidParameter, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<ReleaseNoteRequest1352660>(&DeleteRequest_12d7040, session, a_contentId, a_releaseNoteId, std::move(callback)));
}

// Sends the request that changes one release note of a piece of content and returns the proxy for it. The callback gets an error instead
// when the service is not ready or has no session, or when one of the two ids is missing or empty; a missing or empty id is also logged.
bnet::AsyncOperationProxy Function12e9350(Service_12e8b90* a_service, const char* a_contentId, const char* a_releaseNoteId, const ReleaseNoteUpdate136f7b0& a_update, const ReleaseNoteCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12dafa0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<ReleaseNoteCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12dafa0(kNoSession, std::move(callback));
    }

    if (!a_contentId || !*a_contentId) {
        if (!Function128c360(gLogChannel_20d5040, kLogLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kLogLevel) {
                Obj12d7c70::Function12d7c70(kLogLevel, Text_1ae3b68);
            }
            if (Function128c1a0(kLogLevel, gLogChannel_20d5040)) {
                Obj12d7cb0::Function12d7cb0(kLogLevel, Text_1ae3b68);
            }
        }
        return FailRequest_12dafa0(kInvalidParameter, std::move(callback));
    }

    if (!a_releaseNoteId || !*a_releaseNoteId) {
        if (!Function128c360(gLogChannel_20d5040, kLogLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kLogLevel) {
                Obj12d7c70::Function12d7c70(kLogLevel, Text_1ae3be8);
            }
            if (Function128c1a0(kLogLevel, gLogChannel_20d5040)) {
                Obj12d7cb0::Function12d7cb0(kLogLevel, Text_1ae3be8);
            }
        }
        return FailRequest_12dafa0(kInvalidParameter, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<ReleaseNoteUpdateRequest136f7b0>(&DeleteRequest_12d7b80, session, a_contentId, a_releaseNoteId, a_update, std::move(callback)));
}

// Starts a login that takes three sessions. Returns the proxy for it. The callback belongs to the third service. It gets an error instead
// when one of the services has no session. It does not ask whether the library is ready.
bnet::AsyncOperationProxy Function13225b0(Service_12e8b90* a_firstService, Service_12e8b90* a_secondService, Service_12e8b90* a_thirdService, const AuthCallback& a_callback)
{
    bnet::UniquePtr<AuthCallback> callback = CloneForService(a_callback, a_thirdService);
    const std::shared_ptr<Session> firstSession = FindSession_13050d0(a_firstService);
    const std::shared_ptr<Session> secondSession = FindSession_13050d0(a_secondService);
    const std::shared_ptr<Session> thirdSession = FindSession_13050d0(a_thirdService);
    if (g_noSession_3358f98 == thirdSession || g_noSession_3358f98 == firstSession || g_noSession_3358f98 == secondSession) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13c6ca0>(
        &DeleteLogin_131d670, thirdSession, firstSession, secondSession, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(callback)));
}

// Starts the operation that asks for an account at another service (a guess from the callback's type), without the optional text. Returns
// the proxy for it. The callback gets an error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1324660(Service_12e8b90* a_service, const AccountInfoParams1324660& a_params, const AccountInfoCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f2c0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AccountInfoCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailRequest_131f2c0(kNoSession, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<AccountInfoOperation13b6370>(
        &DeleteOperation_131d7f0, a_params, nullptr, GetClientQueues(), std::move(callback)));
}

// Does the same as 0x1324660, and hands a_text to the operation too.
bnet::AsyncOperationProxy Function1324850(Service_12e8b90* a_service, const AccountInfoParams1324660& a_params, const char* a_text, const AccountInfoCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f2c0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AccountInfoCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailRequest_131f2c0(kNoSession, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<AccountInfoOperation13b6370>(
        &DeleteOperation_131d7f0, a_params, a_text, GetClientQueues(), std::move(callback)));
}
