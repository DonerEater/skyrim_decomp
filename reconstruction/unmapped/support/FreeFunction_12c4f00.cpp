// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c4f00 CreateContent_12c4f00
// CI hash: 0x12c4f00 ?CreateContent_12c4f00@@YA_KPEAURequestAgent@@PEBVBSUserContent@BSPlatform@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KVBSContentId@2@@Z@std@@@Z
#include "FreeFunction_12c4f00.h"

#include <utility>

// Asks the service to create new content and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t CreateContent_12c4f00(RequestAgent* a_agent, const BSPlatform::BSUserContent* a_info, DoneCallback_12c4f00 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        CreateContentInfo params;
        FillCreateContentInfo_125fb20(a_info, &params);

        bnet::AsyncOperationProxy proxy = SendCreateContent(*GetService(), params, ContentCallback(Handler_1ae02f0(), &Destroy_12cbb20));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<DoneCallback_12c4f00>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1adfd00);
        }
    }
    return number;
}
