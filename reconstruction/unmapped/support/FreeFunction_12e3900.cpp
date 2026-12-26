// Source exposure: mixed (the pinned image listing, its strings and its RTTI; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/InlineText_1360a70.h, unmapped/support/FreeFunction_1305bc0.h, unmapped/support/ServiceHolder.h and unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// 0x12e3900 Function12e3900
// CI hash: 0x12e3900 ?Function12e3900@@YA?AVServiceResult@@_KPEBDAEBUDownloadOptions1360ce0@@AEAV?$ResponseFactory@UResponse12dab80@@@@@Z
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// a_sessionId, a_options, a_factory, session: GUESS(low)
#include "FreeFunction_12e3900.h"

// Submits a new request for a session. The factory's response gets an error instead when the
// service is not ready or the session is not known.
ServiceResult Function12e3900(std::uint64_t a_sessionId, const char* a_collectionId, const DownloadOptions1360ce0& a_options, ResponseFactory<Response12dab80>& a_factory)
{
    if (!IsServiceReady12fce70())
    {
        return Response12dab80::Fail(ServiceError::kNotReady, a_factory.Create());
    }
    ServiceHolder<Response12dab80> response = CreateForSession12e3900(a_factory, a_sessionId);
    const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
    if (!Function1305bc0(session))
    {
        return Response12dab80::Fail(ServiceError::kNoSession, std::move(response));
    }
    return GetServiceState12fc5f0()->queue->Post13485b0(
        MakeOperation<Operation1360ce0>(session, a_collectionId, a_options, std::move(response)));
}
