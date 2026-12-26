// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c5c70 DeleteCollection_12c5c70
// CI hash: 0x12c5c70 ?DeleteCollection_12c5c70@@YA_KPEAURequestAgent@@VBSContentId@BSPlatform@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12c5c70.h"

#include <utility>

// Asks the service to delete one collection and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t DeleteCollection_12c5c70(RequestAgent* a_agent, BSPlatform::BSContentId a_id, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        bnet::AsyncOperationProxy proxy = SendDeleteCollection(*GetService(), a_id.GetText(), bnet::VoidCallback(Handler_1ae0480(), &Destroy_12cbb50));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1adfe50);
        }
    }
    return number;
}
