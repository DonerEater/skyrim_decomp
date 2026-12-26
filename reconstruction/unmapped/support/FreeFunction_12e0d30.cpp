// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12e0d30 Function12e0d30
#include "FreeFunction_12e0d30.h"

// Sends a request with an empty payload and returns its proxy.
// When the service is not ready, the callback gets an error instead.
Proxy_12e0d30 Function12e0d30(const void* a_session, const void* a_target, const void* a_content, const Callback_12e0d30& a_callback)
{
    if (!IsReady_12e0d30()) {
        return FailRequest_12e0d30(kNotReady_12e0d30, a_callback.Clone());
    }
    Params_12e0d30 params;
    params.session = a_session;
    params.target = a_target;
    params.content = a_content;
    return SendRequest_12e0d30(params, a_callback);
}
