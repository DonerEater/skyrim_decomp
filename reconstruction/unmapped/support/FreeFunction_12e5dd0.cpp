// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12e5dd0 SendSearchPlayerContent
// CI hash: 0x12e5dd0 ?SendSearchPlayerContent@@YA?AVAsyncOperationProxy@bnet@@AEBUContentSearchParams@@AEBV?$Callback@V?$UniquePtr@VListContentResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e5dd0.h"

#include <utility>

// Asks the service for content and returns the proxy for the request.
// When the service is not ready, the callback gets an error instead.
bnet::AsyncOperationProxy SendSearchPlayerContent(const ContentSearchParams& a_params, const ContentCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<ContentRequest_1369110>(kDefaultLanguage, a_params, a_callback.Clone(), &DeleteRequest_12d7800));
}
