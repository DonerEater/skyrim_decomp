// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: the shape of the unit follows unmapped/support/FreeFunction_1321020.h and .cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0), which is not merged yet.
// Adapted bodies: FailWithoutSession and the compared bodies, from unmapped/support/FreeFunction_1321020.h and .cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x13199c0 Function13199c0
// 0x13219b0 Function13219b0
// 0x1321cb0 Function1321cb0
// 0x13222b0 Function13222b0
// 0x1323400 Function1323400
// CI hash: 0x13199c0 ?Function13199c0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@UDocumentIds@@AEBV?$Callback@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@2@@Z
// CI hash: 0x13219b0 ?Function13219b0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@0AEBUParams13219b0@@AEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x1321cb0 ?Function1321cb0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@00AEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x13222b0 ?Function13222b0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@0PEBDAEBV?$Callback@V?$UniquePtr@VAuthResult@Account@bnet@@@bnet@@VAuthenticationStatus@Account@2@@2@@Z
// CI hash: 0x1323400 ?Function1323400@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
#include "FreeFunction_13199c0.h"

// Starts the operation that accepts documents. Returns the proxy for it. The callback gets an error instead when the service
// is not ready or has no session.
bnet::AsyncOperationProxy Function13199c0(Service_12e8b90* a_service, DocumentIds a_documents, const AcceptDocumentsCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_13197b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AcceptDocumentsCallback> clone = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f58 == session) {
        return FailWithoutSession(std::move(clone));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<AcceptOperation13a8170>(
        &DeleteOperation_1319370, session, a_documents, GetClientQueues(), std::move(clone)));
}

// Starts the login that takes two sessions and a parameter object. Returns the proxy for it. The callback belongs to the second
// service. It gets an error instead when the library is not ready or one of the services has no session.
bnet::AsyncOperationProxy Function13219b0(Service_12e8b90* a_firstService, Service_12e8b90* a_secondService, const Params13219b0& a_params, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> clone = CloneForService(a_callback, a_secondService);
    const std::shared_ptr<Session> firstSession = FindSession_13050d0(a_firstService);
    const std::shared_ptr<Session> secondSession = FindSession_13050d0(a_secondService);
    if (g_noSession_3358f98 == firstSession || g_noSession_3358f98 == secondSession) {
        return FailWithoutSession(std::move(clone));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13c99e0>(
        &DeleteLogin_131d5f0, firstSession, secondSession, a_params, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(clone)));
}

// Starts the login that takes three sessions. Returns the proxy for it. The callback belongs to the third service. It gets an
// error instead when the library is not ready or one of the services has no session.
bnet::AsyncOperationProxy Function1321cb0(Service_12e8b90* a_firstService, Service_12e8b90* a_secondService, Service_12e8b90* a_thirdService, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> clone = CloneForService(a_callback, a_thirdService);
    const std::shared_ptr<Session> firstSession = FindSession_13050d0(a_firstService);
    const std::shared_ptr<Session> secondSession = FindSession_13050d0(a_secondService);
    const std::shared_ptr<Session> thirdSession = FindSession_13050d0(a_thirdService);
    if (g_noSession_3358f98 == thirdSession || g_noSession_3358f98 == firstSession || g_noSession_3358f98 == secondSession) {
        return FailWithoutSession(std::move(clone));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13c78a0>(
        &DeleteLogin_131d5b0, thirdSession, firstSession, secondSession, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(clone)));
}

// Starts another login that takes two sessions and a text. Returns the proxy for it. The callback belongs to the
// second service, whose session comes first. It gets an error instead when the library is not ready or one of the services has
// no session.
bnet::AsyncOperationProxy Function13222b0(Service_12e8b90* a_firstService, Service_12e8b90* a_secondService, const char* a_text, const AuthCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f0b0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AuthCallback> clone = CloneForService(a_callback, a_secondService);
    const std::shared_ptr<Session> secondSession = FindSession_13050d0(a_secondService);
    const std::shared_ptr<Session> firstSession = FindSession_13050d0(a_firstService);
    if (g_noSession_3358f98 == secondSession || g_noSession_3358f98 == firstSession) {
        return FailWithoutSession(std::move(clone));
    }

    return GetContext_12fc5f0()->client->Start(MakeUnique<Login13c6110>(
        &DeleteLogin_131d6b0, secondSession, firstSession, a_text, GetContext_12fc5f0()->client.Get(), GetClientQueues(), std::move(clone)));
}

// Starts the operation that needs only the session's context. Returns the proxy for it. The callback gets an error instead when
// the service is not ready or has no session.
bnet::AsyncOperationProxy Function1323400(Service_12e8b90* a_service, const VoidCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12da290(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<VoidCallback> clone = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailWithoutSession(std::move(clone));
    }

    bnet::UniquePtr<Operation13b36a0> operation = MakeUnique<Operation13b36a0>(
        &DeleteOperation_131d770, Function1303b60(session), GetClientQueues(), std::move(clone));
    return GetContext_12fc5f0()->client->Start(std::move(operation));
}
