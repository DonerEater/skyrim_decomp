// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: written from the pinned image listing over FreeFunction_1321020.h of the same batch; the order of the steps follows the merged model unmapped/support/FreeFunction_1313540 (0x1313540), the making of the request that of unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0) and of FreeFunction_1323f40 (pull request 4438 at 6f370ec110, same contributor, CC0-1.0).
// Adapted bodies: MakeRequest, from unmapped/support/FreeFunction_12e1aa0.h (this project, CC0-1.0) and MakeBaseRequest in unmapped/support/FreeFunction_1323f40.h (pull request 4438 at 6f370ec110, same contributor, CC0-1.0); the compared bodies, from unmapped/support/FreeFunction_1313540.cpp (this project, CC0-1.0), which follows unmapped/support/FreeFunction_13128e0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1325c60 Function1325c60
// 0x1326060 Function1326060
// CI hash: 0x1325c60 ?Function1325c60@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@_JAEBV?$Callback@V?$UniquePtr@V?$vector@VItem@Entitlements@bnet@@V?$StdAllocator@VItem@Entitlements@bnet@@@impl@3@@std@@@bnet@@VHttpResponseInfo@2@@2@@Z
// CI hash: 0x1326060 ?Function1326060@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUSearchParams1326060@@AEBV?$Callback@V?$UniquePtr@V?$vector@VItem@Entitlements@bnet@@V?$StdAllocator@VItem@Entitlements@bnet@@@impl@3@@std@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_1325c60.h"

// Asks for the entitlements of one product. Returns the proxy for the request. The callback gets an
// error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1325c60(Service_12e8b90* a_service, std::int64_t a_productId, const EntitlementsCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_1325790(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<EntitlementsCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<ProductRequest13cc640>(session, a_productId, std::move(callback)));
}

// Searches the entitlements. Returns the proxy for the request. The callback gets an
// error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1326060(Service_12e8b90* a_service, const SearchParams1326060& a_params, const EntitlementsCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_1325790(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<EntitlementsCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailWithoutSession(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<SearchRequest13cd9f0>(session, a_params, std::move(callback)));
}
