// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x127b630 bnet::MOTD::ListMessages
// CI hash: 0x127b630 ?ListMessages@MOTD@bnet@@YA_KPEAVMessageAgent_127b630@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KPEBD@Z@std@@@Z
#include "FreeFunction_127b630.h"

#include <utility>

// Asks the service for the messages of the day and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::MOTD::ListMessages(MessageAgent_127b630* a_owner, MessagesCallback_127b630 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (gClient_31e0138 && gClient_31e0138->unk0A) {
        MessageListParams params;

        bnet::AsyncOperationProxy proxy = SendListMessages(*GetMessageService_12a3860(), params, MessagesCallback(Handler_1ad1b48{a_owner}, &Destroy_1284e40));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<MessagesCallback_127b630>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad1790);
        }
    }
    return number;
}
