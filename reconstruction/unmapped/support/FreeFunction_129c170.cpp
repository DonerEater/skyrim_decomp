// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x129c170 GetCuratedList_129c170
// CI hash: 0x129c170 ?GetCuratedList_129c170@@YA_KPEAUCuratedListAgent_129c170@@PEBDV?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_129c170.h"

#include <utility>

// Asks the service for one curated list and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t GetCuratedList_129c170(CuratedListAgent_129c170* a_agent, const char* a_id, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        CuratedListInfo info;
        info.id = a_id;

        bnet::AsyncOperationProxy proxy = SendGetCuratedList(*GetService(), info, CuratedListCallback(Handler_1ad5838{a_id}, &Destroy_129f270));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad5780);
        }
    }
    return number;
}
