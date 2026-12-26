// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c5eb0 bnet::Wallet::Purchase
// CI hash: 0x12c5eb0 ?Purchase@Wallet@bnet@@YA_KPEAURequestAgent@@PEBUPurchaseInfo@12@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12c5eb0.h"

#include <utility>

// Asks the service to buy what a_info describes and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Wallet::Purchase(RequestAgent* a_agent, const PurchaseInfo* a_info, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        bnet::AsyncOperationProxy proxy = SendPurchase(*GetService(), a_info, PurchaseCallback(Handler_1ae0570(), &Destroy_12cbbd0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad6210);
        }
    }
    return number;
}
