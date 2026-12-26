// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and MakeRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12e2d70 SendRequest_12e2d70
// CI hash: 0x12e2d70 ?SendRequest_12e2d70@@YA?AVAsyncOperationProxy@bnet@@AEBUParams_12e2d70@@AEBV?$Callback@V?$UniquePtr@VResponse_12e2d70@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e2d70.h"

#include <utility>

// Asks the service for something that is not identified and returns the proxy for the request.
// When the service is not ready, the callback gets an error instead.
bnet::AsyncOperationProxy SendRequest_12e2d70(const Params_12e2d70& a_params, const Callback_12e2d70& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    bnet::UniquePtr<Callback_12e2d70> callback = a_callback.Clone();
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<Request_135b2b0>(a_params, std::move(callback), &DeleteRequest_12d72c0));
}
