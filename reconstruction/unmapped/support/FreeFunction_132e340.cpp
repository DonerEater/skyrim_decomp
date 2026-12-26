// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x132e340 GetCollection_132e340
// CI hash: 0x132e340 ?GetCollection_132e340@@YA_KPEAURequestAgent@@VBSContentId@BSPlatform@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBVBSUserContentCollection@2@@Z@std@@@Z
#include "FreeFunction_132e340.h"

#include <utility>

// Asks the service for one collection and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t GetCollection_132e340(RequestAgent* a_agent, BSPlatform::BSContentId a_id, DoneCallback_132e340 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        GetCollectionInfo info;
        info.id = a_id.GetText();
        info.language = GetLanguage();

        bnet::AsyncOperationProxy proxy = SendGetCollection(*GetService(), info, CollectionCallback(Handler_1af0230(), &Destroy_133b7c0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<DoneCallback_132e340>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1aef990);
        }
    }
    return number;
}
