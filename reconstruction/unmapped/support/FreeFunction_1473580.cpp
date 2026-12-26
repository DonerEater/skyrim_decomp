// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/SessionCallback.h, unmapped/support/Obj12da290.h, unmapped/support/ServiceRequest.h, unmapped/support/UniquePtr.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Labels: FreeFunction_1473580.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1473580 Function1473580
// CI hash: 0x1473580 ?Function1473580@@YA?AVObj12da290@@_KAEBVTokenText1473580@@AEBVCallback1473580@@@Z
#include "FreeFunction_1473580.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj12da290 Function1473580(std::uint64_t a_session, const TokenText1473580& a_token, const Callback1473580& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_12da290(0x1000000000006, a_callback.Clone());
    }

    bnet::UniquePtr<Response1473580> callback = CloneForSession(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_33d36a8 == session) {
        return Fail_12da290(0x3000000000000, std::move(callback));
    }

    const char* const token = session->Function1305590();
    return GetContext_12fc5f0()->client->Submit_13485b0<Obj12da290>(
        bnet::UniquePtr<Request_1487cb0>(
            NewRequest<Request_1487cb0>(token, a_token, std::move(callback)),
            &DeleteRequest_14729e0));
}
