// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c51e0 CreateCollection_12c51e0
// CI hash: 0x12c51e0 ?CreateCollection_12c51e0@@YA_KPEAURequestAgent@@PEBVBSUserContentCollection@BSPlatform@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBVBSUserContentCollection@2@@Z@std@@@Z
#include "FreeFunction_12c51e0.h"

#include <utility>

// Asks the service to create a new collection and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t CreateCollection_12c51e0(RequestAgent* a_agent, const BSPlatform::BSUserContentCollection* a_info, DoneCallback_12c51e0 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        CreateCollectionInfo params;
        FillCreateCollectionInfo_1277a60(a_info, &params);

        bnet::AsyncOperationProxy proxy = SendCreateCollection(*GetService(), params, CollectionCallback(Handler_1ae0340(), &Destroy_12cbb70));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<DoneCallback_12c51e0>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1adfdd0);
        }
    }
    return number;
}
