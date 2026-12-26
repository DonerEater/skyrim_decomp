// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x132b5d0 SearchPlayerContent_132b5d0
// CI hash: 0x132b5d0 ?SearchPlayerContent_132b5d0@@YA_KPEAURequestAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@std@@@Z
#include "FreeFunction_132b5d0.h"

#include <utility>

// Asks the service for content made by players and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SearchPlayerContent_132b5d0(RequestAgent* a_agent, FoundCallback_132b5d0 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        ContentSearchParams params;
        SetDefaults_133d920(&params);
        params.unk358 = true;
        params.unk000.Assign(1);
        params.unk008.Assign(1);
        params.unk2A8 = true;

        bnet::AsyncOperationProxy proxy = SendSearchPlayerContent(*GetService(), params, ContentCallback(Handler_1aefce0(), &Destroy_133b7b0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<FoundCallback_132b5d0>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ade7d0);
        }
    }
    return number;
}
