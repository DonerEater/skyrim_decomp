// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x127c840 SearchDefaultContent_127c840
// CI hash: 0x127c840 ?SearchDefaultContent_127c840@@YA_KPEAXVBSContentId@BSPlatform@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KVBSContentId@2@@Z@std@@@Z
#include "FreeFunction_127c840.h"

#include <utility>

// Asks the service for the id that a piece of content has now and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SearchDefaultContent_127c840(void* a_unused, BSPlatform::BSContentId a_id, DoneCallback_127c840 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (gClient_31e0138 && gClient_31e0138->unk0A && HasLegacyId(a_id)) {
        const std::uint64_t legacyId = GetLegacyNumber_125b260(a_id);

        bnet::AsyncOperationProxy proxy = SendSearchDefaultContent(legacyId, ContentIdCallback(Handler_1ad1cd8(), &Destroy_1284e60));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<DoneCallback_127c840>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad18f0);
        }
    }
    return number;
}
