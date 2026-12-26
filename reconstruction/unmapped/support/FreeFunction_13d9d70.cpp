// Source exposure: mixed (pinned image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0x12f1960 (unmapped/support/FreeFunction_12f1960): source copied, the request, its callback and the two callees made for them replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x13d9d70 Function13d9d70
// CI hash: 0x13d9d70 ?Function13d9d70@@YA?AVAsyncOperationProxy@@AEBUParams13d9d70@@AEBV?$Callback@V?$UniquePtr@VPayload143cb30@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// Adapted bodies: Function12f1960, reconstruction/unmapped/support/FreeFunction_12f1960.cpp, same change, CC0-1.0; ~UniquePtr and the move, as stated in UniquePtr.h.
#include "FreeFunction_13d9d70.h"

// Submits a new request to the client. When the service is not ready, the callback gets an error instead.
AsyncOperationProxy Function13d9d70(const Params13d9d70& a_params, const PayloadCallback& a_callback)
{
    if (!IsReady_12fce70())
        return Fail_13d83f0(0x1000000000006, a_callback.Clone());

    return GetContext_12fc5f0()->client->Submit(MakeRequest<Request13d9a70>(a_params, a_callback.Clone(), &DeleteRequest_13d7f70));
}
