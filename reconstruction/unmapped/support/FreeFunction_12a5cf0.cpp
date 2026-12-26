// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a5cf0 bnet::Entitlements::List
// CI hash: 0x12a5cf0 ?List@Entitlements@bnet@@YA_KPEAUEntitlementsAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSEntitlement@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z@std@@@Z
#include "FreeFunction_12a5cf0.h"

#include <utility>

// Asks the service for what the user is entitled to and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Entitlements::List(EntitlementsAgent* a_owner, EntitlementsResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_owner->client && a_owner->client->unk0A && Function12904a0(gService_33516e0)) {
        bnet::AsyncOperationProxy proxy = SendList(gService_33516e0, a_owner->unk08, EntitlementsCallback(Handler_1ad8b80(), &Destroy_12b1120));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<EntitlementsResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad8338);
        }
    }
    return number;
}
