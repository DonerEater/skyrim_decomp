// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x132d020 SearchDefaultBundles_132d020
// CI hash: 0x132d020 ?SearchDefaultBundles_132d020@@YA_KPEAURequestAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@std@@@Z
#include "FreeFunction_132d020.h"

#include <utility>

// Asks the service for bundles and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SearchDefaultBundles_132d020(RequestAgent* a_agent, FoundCallback_132d020 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        BundleSearchParams params;
        SetDefaults_133d920(&params);
        params.unk000.Assign(12);
        params.unk008.Assign(2);
        params.unk2A8 = true;

        bnet::AsyncOperationProxy proxy = SendSearchDefaultBundles(GetLanguageNumber_12b4d00(), params, BundlesCallback(Handler_1aefdd0(), &Destroy_133b840));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<FoundCallback_132d020>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1aef6c0);
        }
    }
    return number;
}
