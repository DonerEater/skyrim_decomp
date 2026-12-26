// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12e2510 SendGetCuratedList
// CI hash: 0x12e2510 ?SendGetCuratedList@@YA?AVAsyncOperationProxy@bnet@@AEBUCuratedListInfo@@AEBV?$Callback@V?$UniquePtr@VGetCuratedListResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e2510.h"

#include <utility>

// Asks the service for one curated list and returns the proxy for the request.
// When the service is not ready or a platform is not known, the callback gets an error instead.
bnet::AsyncOperationProxy SendGetCuratedList(const CuratedListInfo& a_params, const CuratedListCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    const std::uint64_t result = CheckPlatforms_12e9ed0(a_params.ids);
    if (result != 0) {
        return FailRequest(result, a_callback.Clone());
    }
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<CuratedListRequest_1359b30>(kDefaultLanguage, a_params, a_callback.Clone(), &DeleteRequest_12d7280));
}
