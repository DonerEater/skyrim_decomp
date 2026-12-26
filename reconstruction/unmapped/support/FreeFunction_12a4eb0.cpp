// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a4eb0 bnet::Account::RetrieveLinking_12a4eb0
// CI hash: 0x12a4eb0 ?RetrieveLinking_12a4eb0@Account@bnet@@YA_KPEAUAccountAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12a4eb0.h"

#include <utility>

// Asks the service for the link between the account and the platform and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Account::RetrieveLinking_12a4eb0(AccountAgent* a_owner, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    std::shared_ptr<bnet::Account::SteamExternalAuthInfo> authInfo = a_owner->GetAuthInfo();
    if (authInfo) {
        bnet::AsyncOperationProxy proxy = SendRetrieveLinking(gService_33516e0, authInfo.get(), LinkingCallback(Handler_1ad89f0{a_owner}, &Destroy_12b11e0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad7f00);
        }
    }
    return number;
}
