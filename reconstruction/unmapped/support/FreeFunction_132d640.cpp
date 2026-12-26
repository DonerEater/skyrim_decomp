// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x132d640 GetContent_132d640
// CI hash: 0x132d640 ?GetContent_132d640@@YA_KPEAURequestAgent@@VBSContentId@BSPlatform@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBVBSUserContent@2@@Z@std@@_N@Z
#include "FreeFunction_132d640.h"

#include <utility>

// Asks the service for one piece of content and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t GetContent_132d640(RequestAgent* a_agent, BSPlatform::BSContentId a_id, DoneCallback_132d640 a_callback, bool a_flag)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        GetContentInfo info;
        info.id = a_id.GetText();
        if (a_flag) {
            info.unk08.Assign(a_flag);
        }

        bnet::AsyncOperationProxy proxy = SendGetContent(*GetService(), info, ContentCallback(Handler_1af0050(), &Destroy_133b800));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<DoneCallback_132d640>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1aef7f8);
        }
    }
    return number;
}
