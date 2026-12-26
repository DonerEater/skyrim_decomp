// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the executable's run-time type information via Callback.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; callback types from Callback.h.
// 0x12d3d50 Function12d3d50
// Adapted bodies: none.
// bnet::Callback, bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr: EXE_RTTI
#include "FreeFunction_12d3d50.h"

// Builds a session callback for the handler and dispatches the request with the active session id.
Proxy_12d3d50 Function12d3d50(const Params_12d3d50& params, const char* contentId, Handler_12d3d50* handler)
{
    return DispatchRequest_12d3d50(
        *GetSessionId_12d3d50(),
        contentId,
        params,
        Callback_12d3d50(Callable_12d3d50{ handler }, &DestroyCallable_12d3d50));
}
