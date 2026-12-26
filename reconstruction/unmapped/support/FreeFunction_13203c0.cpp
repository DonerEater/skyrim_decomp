// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the client, the callback's holder and the session lookup are included from FreeFunction_13126d0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x13203c0 Function13203c0
// CI hash: 0x13203c0 ?Function13203c0@@YA?AVObj13109a0@@_KPEBUInput13203c0@@AEBVCallback13203c0@@@Z
// 0x1320cc0 Function1320cc0
// CI hash: 0x1320cc0 ?Function1320cc0@@YA?AVObj13109a0@@_KPEBUInput13203c0@@AEBVCallback13203c0@@@Z
// 0x1322060 Function1322060
// CI hash: 0x1322060 ?Function1322060@@YA?AVObj13109a0@@_KPEBUInput13203c0@@AEBVCallback13203c0@@@Z
// 0x1322900 Function1322900
// CI hash: 0x1322900 ?Function1322900@@YA?AVObj13109a0@@_KPEBUInput13203c0@@AEBVCallback13203c0@@@Z
// 0x13241d0 Function13241d0
// CI hash: 0x13241d0 ?Function13241d0@@YA?AVObj13109a0@@_KPEBUInput13203c0@@AEBVCallback13203c0@@@Z
#include "FreeFunction_13203c0.h"

// Submits a new operation for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function13203c0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_131f0b0(kNotReady, a_callback.Clone());
    }

    UniquePtr13126d0<Response13203c0> callback = CloneForSession13203c0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return FailWithoutSession13203c0(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit(MakeOwned13203c0<Operation_13b04f0>(&DeleteOperation_131d470, session, a_input, GetContext_12fc5f0()->client.get(), GetContext_12fc5f0()->client->GetSettings(), std::move(callback)));
}

// Submits a new operation for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function1320cc0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_131f0b0(kNotReady, a_callback.Clone());
    }

    UniquePtr13126d0<Response13203c0> callback = CloneForSession13203c0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return FailWithoutSession13203c0(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit(MakeOwned13203c0<Operation_13b1120>(&DeleteOperation_131d4b0, session, a_input, GetContext_12fc5f0()->client.get(), GetContext_12fc5f0()->client->GetSettings(), std::move(callback)));
}

// Submits a new operation for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function1322060(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_131f0b0(kNotReady, a_callback.Clone());
    }

    UniquePtr13126d0<Response13203c0> callback = CloneForSession13203c0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return FailWithoutSession13203c0(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit(MakeOwned13203c0<Operation_13ca480>(&DeleteOperation_131d630, session, a_input, GetContext_12fc5f0()->client.get(), GetContext_12fc5f0()->client->GetSettings(), std::move(callback)));
}

// Submits a new operation for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function1322900(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_131f0b0(kNotReady, a_callback.Clone());
    }

    UniquePtr13126d0<Response13203c0> callback = CloneForSession13203c0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return FailWithoutSession13203c0(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit(MakeOwned13203c0<Operation_13b2530>(&DeleteOperation_131d730, session, a_input, GetContext_12fc5f0()->client.get(), GetContext_12fc5f0()->client->GetSettings(), std::move(callback)));
}

// Submits a new operation for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function13241d0(std::uint64_t a_session, const Input13203c0* a_input, const Callback13203c0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_131f0b0(kNotReady, a_callback.Clone());
    }

    UniquePtr13126d0<Response13203c0> callback = CloneForSession13203c0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return FailWithoutSession13203c0(std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit(MakeOwned13203c0<Operation_13cadd0>(&DeleteOperation_131d8f0, session, a_input, GetContext_12fc5f0()->client.get(), GetContext_12fc5f0()->client->GetSettings(), std::move(callback)));
}
