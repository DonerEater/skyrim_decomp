// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0)
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and FailRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0); NewRequest of ModsRequest.h, from MakeRequest in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1320a40 SendRequest_1320a40
// CI hash: 0x1320a40 ?SendRequest_1320a40@@YA?AVAsyncOperationProxy@bnet@@PEBDAEBV?$Callback@V?$UniquePtr@VResponse_1320a40@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_1320a40.h"

#include <utility>

// Starts a request about the given text and returns the proxy for it.
// When the service is not ready, the callback gets an error instead.
bnet::AsyncOperationProxy SendRequest_1320a40(const char* a_text, const Callback_1320a40& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    return GetContext_12fc5f0()->client->Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>(NewRequest<Request_13b7a50>(a_text, a_callback.Clone()), &DeleteRequest_12ede90));
}
