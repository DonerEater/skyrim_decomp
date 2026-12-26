// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and MakeRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12e1c00 SendGetContentHere
// CI hash: 0x12e1c00 ?SendGetContentHere@@YA?AVAsyncOperationProxy@bnet@@AEBUGetContentInfo@@AEBV?$Callback@V?$UniquePtr@VContent@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e1c00.h"

#include <utility>

// Asks the service for one piece of content and returns the proxy for the request.
// When the service is not ready or there is no id, the callback gets an error instead.
bnet::AsyncOperationProxy SendGetContentHere(const GetContentInfo& a_params, const ContentCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    bnet::UniquePtr<ContentCallback> callback = a_callback.Clone();
    if (IsEmpty(a_params.id)) {
        LogError(gText_1ae3b40);
        return FailRequest(kInvalidArgument, std::move(callback));
    }
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<ContentRequest_1357630>(a_params, std::move(callback), &DeleteRequest_12d7200));
}
