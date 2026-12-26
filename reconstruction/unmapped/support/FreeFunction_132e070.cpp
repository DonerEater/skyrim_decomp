// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x132e070 ListAuthoredCollection_132e070
// CI hash: 0x132e070 ?ListAuthoredCollection_132e070@@YA_KPEAURequestAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContentCollection@BSPlatform@@@@@Z@std@@@Z
#include "FreeFunction_132e070.h"

#include <utility>

// Asks the service for the collections of the user and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t ListAuthoredCollection_132e070(RequestAgent* a_agent, FoundCallback_132e070 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        CollectionListParams params;

        bnet::AsyncOperationProxy proxy = SendListAuthoredCollection(*GetService(), params, CollectionsCallback(Handler_1af01e0{a_agent}, &Destroy_133b810));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<FoundCallback_132e070>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1aef968);
        }
    }
    return number;
}
