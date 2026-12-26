// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a6360 bnet::VCCS::Wallet::GetBalance
// CI hash: 0x12a6360 ?GetBalance@Wallet@VCCS@bnet@@YA_KPEAUAccountAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KH@Z@std@@@Z
#include "FreeFunction_12a6360.h"

#include <utility>

// Asks the service for the balance of the wallet and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::VCCS::Wallet::GetBalance(AccountAgent* a_owner, BSPlatform::NumberCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_owner->client && a_owner->client->unk0A && Function12904a0(gService_33516e0)) {
        bnet::AsyncOperationProxy proxy = SendGetBalance(gService_33516e0, StaticDataReaders::ReadStatic12b4b40(), BalanceCallback(Handler_1ad8c20(), &Destroy_12b1190));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::NumberCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad8418);
        }
    }
    return number;
}
