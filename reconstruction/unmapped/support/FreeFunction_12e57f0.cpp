// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12e57f0 SendSearchDefaultBundles
// CI hash: 0x12e57f0 ?SendSearchDefaultBundles@@YA?AVAsyncOperationProxy@bnet@@AEBUBundleSearchParams@@AEBV?$Callback@V?$UniquePtr@VListBundlesResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e57f0.h"

#include <utility>

// Asks the service for bundles and returns the proxy for the request.
// When the service is not ready, the callback gets an error instead.
bnet::AsyncOperationProxy SendSearchDefaultBundles(const BundleSearchParams& a_params, const BundlesCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<BundlesRequest_1367380>(kDefaultLanguage, a_params, a_callback.Clone(), &DeleteRequest_12d7780));
}
