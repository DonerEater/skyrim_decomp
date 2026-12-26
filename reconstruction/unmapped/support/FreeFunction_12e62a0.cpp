// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and FailRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12e62a0 SendSearchCuratedLists
// CI hash: 0x12e62a0 ?SendSearchCuratedLists@@YA?AVAsyncOperationProxy@bnet@@HAEBUCuratedListSearchParams@@AEBV?$Callback@V?$UniquePtr@VSearchCuratedListsResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e62a0.h"

#include <utility>

#include "../../leaves/FieldQueries.h"

// Asks the service for curated lists and returns the proxy for the request.
// When the service is not ready or the language is not valid or a platform is not known, the callback gets an error instead.
bnet::AsyncOperationProxy SendSearchCuratedLists(int a_language, const CuratedListSearchParams& a_params, const CuratedListsCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    if (!FieldQueries::IsBelowLimit_128f330(a_language)) {
        LogError(gText_1ae3af8);
        return FailRequest(kInvalidArgument, a_callback.Clone());
    }
    const std::uint64_t result = CheckPlatforms_12e9ed0(a_params.platforms);
    if (result != 0) {
        LogError(gText_1ae3b10);
        return FailRequest(result, a_callback.Clone());
    }
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<CuratedListsRequest_1369f40>(a_language, a_params, a_callback.Clone(), &DeleteRequest_12d7840));
}
