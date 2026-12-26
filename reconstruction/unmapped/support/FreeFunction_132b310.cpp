// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x132b310 ListSubscribedContent_132b310
// CI hash: 0x132b310 ?ListSubscribedContent_132b310@@YA_KPEAURequestAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@std@@@Z
#include "FreeFunction_132b310.h"

#include <utility>

// Asks the service for the content that the user subscribed to and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t ListSubscribedContent_132b310(RequestAgent* a_agent, FoundCallback_132b310 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        SubscribedContentParams params;
        SetDefaults_133d920(&params);
        params.unk358 = true;

        bnet::AsyncOperationProxy proxy = SendListSubscribedContent(*GetService(), params, ContentCallback(Handler_1aefc90{a_agent}, &Destroy_133b770));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<FoundCallback_132b310>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1aef5e0);
        }
    }
    return number;
}
