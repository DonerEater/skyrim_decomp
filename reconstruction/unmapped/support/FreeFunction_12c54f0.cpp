// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c54f0 UpdateContent_12c54f0
// CI hash: 0x12c54f0 ?UpdateContent_12c54f0@@YA_KPEAURequestAgent@@PEBVBSUserContent@BSPlatform@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12c54f0.h"

#include <utility>

// Asks the service to change content and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t UpdateContent_12c54f0(RequestAgent* a_agent, const BSPlatform::BSUserContent* a_info, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        UpdateContentInfo params;
        FillUpdateContentInfo_1260240(a_info, &params);

        bnet::AsyncOperationProxy proxy = SendUpdateContent(*GetService(), params, ContentCallback(Handler_1ae0390(), &Destroy_12cbb40));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1adfdf0);
        }
    }
    return number;
}
