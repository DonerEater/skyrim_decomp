// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0)
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); NewRequest of ModsRequest.h, from MakeRequest in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1389400 SendRequest_1389400
// CI hash: 0x1389400 ?SendRequest_1389400@@YA?AVAsyncOperationProxy@bnet@@V?$shared_ptr@VRequestContext_1389400@@@std@@AEBV?$Callback@V?$UniquePtr@VResponse_1389400@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_1389400.h"

#include <utility>

// Starts a request that shares the context and returns the proxy for it.
bnet::AsyncOperationProxy SendRequest_1389400(std::shared_ptr<RequestContext_1389400> a_context, const Callback_1389400& a_callback)
{
    return GetContext_12fc5f0()->client->Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>(NewRequest<ContextRequest_1414380>(a_context, a_callback.Clone()), &DeleteRequest_12ede90));
}
