// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a4c90 bnet::Account::IsAccountLinkable
// CI hash: 0x12a4c90 ?IsAccountLinkable@Account@bnet@@YA_KPEAUAccountAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12a4c90.h"

#include <utility>

// Asks the service whether the account can be linked and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Account::IsAccountLinkable(AccountAgent* a_owner, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_owner->client && a_owner->client->unk0A && Function12904a0(gService_33516e0)) {
        bnet::AsyncOperationProxy proxy = SendIsAccountLinkable(gService_33516e0, Function12b4e70(), LinkableCallback(Handler_1ad89a0(), &Destroy_12b1130));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad7fd8);
        }
    }
    return number;
}
