// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/SessionCallback.h, unmapped/support/FreeFunction_13052c0.h, unmapped/support/Obj1319700.h, unmapped/support/UniquePtr.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Labels: FreeFunction_1319d50.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1319d50 Function1319d50
// CI hash: 0x1319d50 ?Function1319d50@@YA?AVObj1319700@@_KAEBVPayload1319d50@@_NAEBVSessionCallback@@@Z
#include "FreeFunction_1319d50.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj1319700 Function1319d50(std::uint64_t a_session, const Payload1319d50& a_payload, bool a_flag, const SessionCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_1319700(0x1000000000006, a_callback.Clone());
    }

    bnet::UniquePtr<SessionResponse> callback = CloneForSession(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358f58 == session) {
        return Fail_1319700(0x3000000000000, std::move(callback));
    }

    const std::uint32_t second = Function13052c0(session.get());
    const std::uint32_t first = session->Function1305850();
    RequestQueue1319d50* const queue = &GetContext_12fc5f0()->client->queue;
    return GetContext_12fc5f0()->client->Submit_1319670(
        PendingRequest1319d50(
            NewRequest<Request_13a4ac0>(first, second, a_payload, a_flag, queue, std::move(callback)),
            &DeleteRequest_13193b0));
}
