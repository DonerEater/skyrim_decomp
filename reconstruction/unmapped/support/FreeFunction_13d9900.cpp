// Source exposure: mixed (pinned image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged FreeFunction_13d9a70.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d9900 Function13d9900
// CI hash: 0x13d9900 ?Function13d9900@@YA?AVAsyncOperationProxy@@PEBDAEBV?$Callback@V?$UniquePtr@VPayload143cb30@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// Adapted bodies: Function13d9900, from Function13d9a70 (unmapped/support/FreeFunction_13d9a70.cpp).
#include "FreeFunction_13d9900.h"

// Submits a new request for the text to the client. When the service is not ready, the callback gets an error instead.
AsyncOperationProxy Function13d9900(const char* a_text, const PayloadCallback& a_callback)
{
    if (!IsReady_12fce70())
        return Fail_13d83f0(0x1000000000006, a_callback.Clone());

    return GetContext_12fc5f0()->client->Submit(MakeRequest<Request13d9900>(InlineText<char, 0x40>(a_text), a_callback.Clone(), &DeleteRequest_13d7f70));
}
