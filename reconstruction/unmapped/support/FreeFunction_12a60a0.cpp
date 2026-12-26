// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a60a0 bnet::Fulfillment::UpdateFirstPartyEntitlements
// CI hash: 0x12a60a0 ?UpdateFirstPartyEntitlements@Fulfillment@bnet@@YA_KPEAUAccountAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12a60a0.h"

#include <utility>

// Asks the service to take over what the user bought from the platform and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Fulfillment::UpdateFirstPartyEntitlements(AccountAgent* a_owner, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    std::shared_ptr<bnet::Account::SteamExternalAuthInfo> authInfo = a_owner->GetAuthInfo();
    if (authInfo) {
        bnet::AsyncOperationProxy proxy = SendUpdateFirstPartyEntitlements(gService_33516e0, authInfo.get(), bnet::VoidCallback(Handler_1ad8bd0{a_owner}, &Destroy_12b1150));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad8358);
        }
    }
    return number;
}
