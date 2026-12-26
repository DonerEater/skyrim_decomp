// Source exposure: mixed (the executable's run-time type information, through FreeFunction_12e1aa0.h; the pinned image listing).
// Code origin: written from the pinned image listing over the types of the merged unit unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0, CC0-1.0), whose last step it follows.
// SPDX-License-Identifier: CC0-1.0
// 0x1323f40 Function1323f40
// CI hash: 0x1323f40 ?Function1323f40@@YA?AVAsyncOperationProxy@bnet@@AEBUParams1323f40@@AEBV?$Callback@V?$UniquePtr@VResponse1323f40@@@bnet@@VHttpResponseInfo@2@@2@@Z
// Adapted bodies: MakeRequest and the last step of Function12e1aa0 (unmapped/support/FreeFunction_12e1aa0, CC0-1.0).
#include "FreeFunction_1323f40.h"

// Builds a request from the parameters and a copy of the callback, sends it and returns the proxy for it.
bnet::AsyncOperationProxy Function1323f40(const Params1323f40& a_params, const Callback1323f40& a_callback)
{
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeBaseRequest<Request1323f40>(a_params, a_callback.Clone(), &DeleteRequest_12ede90));
}
