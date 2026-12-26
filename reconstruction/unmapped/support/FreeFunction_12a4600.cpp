// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a4600 bnet::Account::RetrieveExternalAccount_12a4600
// CI hash: 0x12a4600 ?RetrieveExternalAccount_12a4600@Account@bnet@@YA_KPEAUAccountAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KPEBD2@Z@std@@@Z
#include "FreeFunction_12a4600.h"

#include <utility>

// Asks the service for the account on the platform and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Account::RetrieveExternalAccount_12a4600(AccountAgent* a_owner, TextsCallback_12a4600 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    std::shared_ptr<bnet::Account::SteamExternalAuthInfo> authInfo = a_owner->GetAuthInfo();
    if (authInfo) {
        bnet::AsyncOperationProxy proxy = SendRetrieveExternalAccount(gService_33516e0, authInfo.get(), ExternalAccountCallback(Handler_1ad8900{a_owner}, &Destroy_12b11b0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<TextsCallback_12a4600>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad7f00);
        }
    }
    return number;
}
