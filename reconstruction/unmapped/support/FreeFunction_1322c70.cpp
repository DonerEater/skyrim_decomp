// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: MakeRequest and the shape of the units follow unmapped/support/FreeFunction_1325c60.h and .cpp and FreeFunction_1321020.cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0), which are not merged yet.
// Adapted bodies: MakeRequest and the compared bodies, from unmapped/support/FreeFunction_1325c60.h and .cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0); the session test of 0x1322c70, from unmapped/support/FreeFunction_1321020.cpp (the same pull request and licence).
// SPDX-License-Identifier: CC0-1.0
// 0x1322c70 Function1322c70
// 0x1325a60 Function1325a60
// 0x1325e60 Function1325e60
// 0x1326270 Function1326270
// 0x132ac30 Function132ac30
// CI hash: 0x1322c70 ?Function1322c70@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBV?$Callback@V?$UniquePtr@UResponse1322c70@@@bnet@@VHttpResponseInfo@2@@2@@Z
// CI hash: 0x1325a60 ?Function1325a60@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@_JPEBDAEBV?$Callback@UResponse1325a60@@VHttpResponseInfo@bnet@@@2@@Z
// CI hash: 0x1325e60 ?Function1325e60@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@_JAEBV?$Callback@V?$UniquePtr@UResponse1325e60@@@bnet@@VHttpResponseInfo@2@@2@@Z
// CI hash: 0x1326270 ?Function1326270@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBULookupParams1326270@@AEBV?$Callback@V?$UniquePtr@V?$vector@VItem@Entitlements@bnet@@V?$StdAllocator@VItem@Entitlements@bnet@@@impl@3@@std@@@bnet@@VHttpResponseInfo@2@@2@@Z
// CI hash: 0x132ac30 ?Function132ac30@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUTelemetryEvent132ac30@@AEBV?$Callback@VEventResponse@Telemetry@bnet@@VHttpResponseInfo@3@@2@@Z
#include "FreeFunction_1322c70.h"

// Asks for the data of the account that is logged in (a guess from what the request sends). Returns the proxy for the
// request. The callback gets an error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1322c70(Service_12e8b90* a_service, const AccountCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f420(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<AccountCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailRequest_131f420(kNoSession, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<AccountRequest13addd0>(session, std::move(callback)));
}

// Uses up an entitlement (a guess from what the request sends); a_source may be null. Returns the proxy for the request. The callback gets
// an error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1325a60(Service_12e8b90* a_service, std::int64_t a_entitlementId, const char* a_source, const SpendCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_1325840(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<SpendCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_1325840(kNoSession, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<SpendRequest13d0b20>(session, a_entitlementId, a_source, std::move(callback)));
}

// Asks for the entitlements of one product (a guess from what the request sends). Returns the proxy for the request. The callback gets an
// error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1325e60(Service_12e8b90* a_service, std::int64_t a_productId, const ProductCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_13256e0(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<ProductCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_13256e0(kNoSession, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<ProductRequest13cf240>(session, a_productId, std::move(callback)));
}

// Looks up entitlements (a guess from what the request sends). Returns the proxy for the request. The callback gets an error instead when the service
// is not ready or has no session.
bnet::AsyncOperationProxy Function1326270(Service_12e8b90* a_service, const LookupParams1326270& a_params, const EntitlementsCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_1325790(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<EntitlementsCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_1325790(kNoSession, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<LookupRequest13cd870>(session, a_params, std::move(callback)));
}

// Sends a telemetry event. Returns the proxy for the request. The callback gets an error instead when the service has no
// session. Unlike the others here, it does not ask whether the service is ready.
bnet::AsyncOperationProxy Function132ac30(Service_12e8b90* a_service, const TelemetryEvent132ac30& a_event, const TelemetryCallback& a_callback)
{
    bnet::UniquePtr<TelemetryCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_1327fe0(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<TelemetryRequest1328100>(session, a_event, std::move(callback)));
}
