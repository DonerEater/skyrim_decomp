// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x132d250 SearchPlayerContent_132d250
// CI hash: 0x132d250 ?SearchPlayerContent_132d250@@YA_KPEAURequestAgent@@HV?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@std@@@Z
#include "FreeFunction_132d250.h"

#include <utility>

// Asks the service for content made by players and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SearchPlayerContent_132d250(RequestAgent* a_agent, int a_index, FoundCallback_132d250 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        ContentSearchParams params;
        SetDefaults_133d920(&params);
        params.unk358 = true;
        params.unk000.Assign(1);
        params.unk008.Assign(1);
        params.unk030.Assign(a_index * 4);
        params.text.AssignText(GetSearchText_12b4f30());

        bnet::AsyncOperationProxy proxy = SendSearchPlayerContent(params, ContentCallback(Handler_1af0190{a_agent, a_index}, &Destroy_133b7e0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<FoundCallback_132d250>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ade7d0);
        }
    }
    return number;
}
