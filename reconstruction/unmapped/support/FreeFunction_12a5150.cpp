// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a5150 bnet::Account::VerifyLink_12a5150
// CI hash: 0x12a5150 ?VerifyLink_12a5150@Account@bnet@@YA_KPEAUAccountAgent@@HV?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12a5150.h"

#include <utility>

// Asks the service to verify the link of the account and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Account::VerifyLink_12a5150(AccountAgent* a_owner, int a_kind, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_owner->client && a_owner->client->unk0A && Function12904a0(gService_33516e0)) {
        int kind = 2;
        switch (a_kind) {
        case 1:
            kind = 1;
            break;
        case 0:
        case 3:
            kind = 2;
            break;
        case 2:
            kind = 3;
            break;
        case 4:
            kind = 0;
            break;
        case 5:
            kind = 4;
            break;
        case 6:
            kind = 5;
            break;
        }

        bnet::AsyncOperationProxy proxy = SendVerifyLink(gService_33516e0, &kind, VerifyCallback(Handler_1ad8a40(), &Destroy_12b1160));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad8090);
        }
    }
    return number;
}
