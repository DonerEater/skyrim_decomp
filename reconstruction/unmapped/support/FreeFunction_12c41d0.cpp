// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/FreeFunction_12c3f40.cpp; it is the same request with another preference number and another handler.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function12c41d0, from Function12c3f40 in unmapped/support/FreeFunction_12c3f40.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c41d0 Function12c41d0
// CI hash: 0x12c41d0 ?Function12c41d0@@YA_KPEAVOwner12c3f40@@VContentId_125ad10@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12c41d0.h"

#include <utility>

// Sends content preference 2 for one item and registers the callback under the request's number.
std::uint64_t Function12c41d0(Owner12c3f40* a_owner, ContentId_125ad10 a_contentId, BSPlatform::PreferenceCallback a_callback)
{
    std::uint64_t requestId = kInvalidRequest;
    if (a_owner->client->Function1252f90()) {
        bnet::Mods::UpdateContentPreferenceInfo info;
        info.contentId = a_contentId.GetData_125b070();
        info.preference = 2;

        bnet::AsyncOperationProxy handle = bnet::UpdateContentPreference_12e8b90(
            *GetService_12b71c0(), info, bnet::VoidCallback(PreferenceHandler_1ae0200(), &DestroyInPlace_12cbb10));

        requestId = handle.requestId;
        if (requestId != kInvalidRequest) {
            BSPlatform::RegisterRequest_12b2ab0(requestId, new BSPlatform::BSAsyncRequest_1299a70(handle, std::move(a_callback)));
            BSPlatform::NameRequest_12b1d50(requestId, BSPlatform::g_requestName_1adfc28);
        }
    }
    return requestId;
}
