// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12e5ae0 SendSearchCollections
// CI hash: 0x12e5ae0 ?SendSearchCollections@@YA?AVAsyncOperationProxy@bnet@@AEBUCollectionListParams@@AEBV?$Callback@V?$UniquePtr@VListCollectionResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e5ae0.h"

#include <utility>

// Asks the service for collections and returns the proxy for the request.
// When the service is not ready, the callback gets an error instead.
bnet::AsyncOperationProxy SendSearchCollections(const CollectionListParams& a_params, const CollectionsCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    bnet::UniquePtr<CollectionsCallback> callback = a_callback.Clone();
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<CollectionsRequest_1368680>(kDefaultLanguage, a_params, std::move(callback), &DeleteRequest_12d77c0));
}
