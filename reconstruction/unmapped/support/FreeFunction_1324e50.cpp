// Source exposure: mixed (the pinned image listing, its strings and its RTTI; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/ServiceHolder.h, unmapped/support/ServiceQueue_13485b0.h and unmapped/support/ServiceSession.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// 0x1324e50 Function1324e50
// CI hash: 0x1324e50 ?Function1324e50@@YA?AVServiceResult@@_KAEAV?$ResponseFactory@UResponse131f790@@@@@Z
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// a_sessionId, a_factory, session: GUESS(low)
#include "FreeFunction_1324e50.h"

// Submits a new request for a session. The factory's response gets an error instead when the
// service is not ready or the session is not known.
ServiceResult Function1324e50(std::uint64_t a_sessionId, ResponseFactory<Response131f790>& a_factory)
{
    if (!IsServiceReady12fce70())
    {
        return Response131f790::Fail(ServiceError::kNotReady, a_factory.Create());
    }
    ServiceHolder<Response131f790> response = CreateForSession12e3900(a_factory, a_sessionId);
    const std::shared_ptr<ServiceSession> session = FindSession13050d0(a_sessionId);
    if (g_noSession3358f98 == session)
    {
        return Response131f790::Fail(ServiceError::kNoSession, std::move(response));
    }
    const char* const token = Function1305590(session.get());
    return GetServiceState12fc5f0()->queue->Post13485b0(
        MakeOperation<Operation13bc1a0>(token, std::move(response)));
}
