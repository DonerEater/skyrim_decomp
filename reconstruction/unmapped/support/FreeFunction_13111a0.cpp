// Source exposure: mixed (the pinned image listing and its strings; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/EmptySessionCall12e4980.h, unmapped/support/FreeFunction_1310da0.h, unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// 0x13111a0 Function13111a0
// CI hash: 0x13111a0 ?Function13111a0@@YA?AVServiceResult@@_K0AEAV?$ResponseFactory@UResponse1310840@@@@@Z
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Service3358030, noSession: from unmapped/support/EmptySessionCall12e4980.h, labelled there
// session, response, option: GUESS(low)
#include "FreeFunction_13111a0.h"

// Submits a new request for a session. The factory's response gets an error instead when the
// service is not ready or the session is not known.
ServiceResult Function13111a0(std::uint64_t a_sessionId, std::uint64_t a_currencyId, ResponseFactory<Response1310840>& a_factory)
{
    if (!IsServiceReady12fce70())
    {
        return Response1310840::Fail(ServiceError::kNotReady, a_factory.Create());
    }
    ServiceHolder<Response1310840> response = CreateForSession13115a0(a_factory, a_sessionId);
    const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
    if (Service3358030::noSession == session)
    {
        return Response1310840::Fail(ServiceError::kNoSession, std::move(response));
    }
    const OptionalFlag option;
    return GetServiceState12fc5f0()->queue->PostRequest13485b0(
        MakeOperation<Operation139d300>(session, a_currencyId, option, std::move(response)));
}
