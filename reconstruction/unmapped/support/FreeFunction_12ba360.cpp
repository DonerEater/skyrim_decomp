// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12ba360 SendCollectionEnableEvent_12ba360
// CI hash: 0x12ba360 ?SendCollectionEnableEvent_12ba360@@YA_KPEBUCollectionInfo_12ba360@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12ba360.h"

#include <utility>

// Reports that a collection was enabled to the service and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SendCollectionEnableEvent_12ba360(const CollectionInfo_12ba360* a_info, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (gClient_31e0138->Function1252f90()) {
        CollectionEvent_12ba360 event = {};
        event.unk08 = a_info->unk00;
        event.unk10 = a_info->unk08;

        bnet::AsyncOperationProxy proxy = SendCollectionEnableEventRequest(*GetService(), &event, bnet::VoidCallback(Handler_1adde58(), &Destroy_12bd550));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1addb28);
        }
    }
    return number;
}
