// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: the shape of the compared bodies follows unmapped/support/FreeFunction_1325c60.cpp and FreeFunction_1321020.cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0), which are not merged yet; the tests of the parameters, the log step and the requests are written from the pinned image listing.
// Adapted bodies: the compared bodies, from unmapped/support/FreeFunction_1325c60.cpp and FreeFunction_1321020.cpp (pull request 4476 at 3a1b1c1850, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x12de4c0 Function12de4c0
// 0x12df100 Function12df100
// 0x12e8e80 Function12e8e80
// 0x1324000 Function1324000
// CI hash: 0x12de4c0 ?Function12de4c0@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUCollectionMediaParams@@AEBV?$Callback@UResponse12db260@@VHttpResponseInfo@bnet@@@2@@Z
// CI hash: 0x12df100 ?Function12df100@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBUContentMediaParams@@AEBV?$Callback@UResponse12db470@@VHttpResponseInfo@bnet@@@2@@Z
// CI hash: 0x12e8e80 ?Function12e8e80@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@PEBDAEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
// CI hash: 0x1324000 ?Function1324000@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@2@@Z
#include "FreeFunction_12de4c0.h"

// Sends the request about one media item of a collection and returns the proxy for it. The callback gets an error instead when the
// service has no session or the collection's id is missing or empty. It does not ask whether the service is ready.
bnet::AsyncOperationProxy Function12de4c0(Service_12e8b90* a_service, const CollectionMediaParams& a_params, const CollectionCallback& a_callback)
{
    bnet::UniquePtr<CollectionCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db260(kNoSession, std::move(callback));
    }

    if (!a_params.collectionId || !*a_params.collectionId) {
        return FailRequest_12db260(kInvalidParameter, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<CollectionMediaRequest134b2f0>(&DeleteRequest_12d6e40, session, a_params, std::move(callback)));
}

// Sends the request about one media item of a piece of content and returns the proxy for it. The callback gets an error instead when the
// service has no session or the content's id is missing or empty; the latter is also logged. It does not ask whether the service is ready.
bnet::AsyncOperationProxy Function12df100(Service_12e8b90* a_service, const ContentMediaParams& a_params, const ContentCallback& a_callback)
{
    bnet::UniquePtr<ContentCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (!Function1305bc0(session)) {
        return FailRequest_12db470(kNoSession, std::move(callback));
    }

    if (!a_params.contentId || !*a_params.contentId) {
        if (!Function128c360(gLogChannel_20d5040, kLogLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kLogLevel) {
                Obj12d7c70::Function12d7c70(kLogLevel, Text_1ae3b40);
            }
            if (Function128c1a0(kLogLevel, gLogChannel_20d5040)) {
                Obj12d7cb0::Function12d7cb0(kLogLevel, Text_1ae3b40);
            }
        }
        return FailRequest_12db470(kInvalidParameter, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<ContentMediaRequest134c8b0>(&DeleteRequest_12d6ec0, session, a_params, std::move(callback)));
}

// Sends the request about the status of a piece of content and returns the proxy for it. The callback gets an error instead when the
// service is not ready or has no session, or when the content's id is missing or empty; the last is also logged.
bnet::AsyncOperationProxy Function12e8e80(Service_12e8b90* a_service, const char* a_contentId, const VoidCallback& a_callback)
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

    const ContentStatusParams params = { a_contentId };
    return GetContext_12fc5f0()->client->Submit_13485b0(
        MakeUnique<ContentStatusRequest136e750>(&DeleteRequest_12d7a40, session, params, std::move(callback)));
}

// Has the verification of the session's account sent again (a guess from the request's path) and returns the proxy for the request. The
// callback gets an error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1324000(Service_12e8b90* a_service, const VoidCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12da290(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<VoidCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailRequest_12da290(kNoSession, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<VerificationRequest13bb920>(Function1305250(session.get()), std::move(callback)));
}
