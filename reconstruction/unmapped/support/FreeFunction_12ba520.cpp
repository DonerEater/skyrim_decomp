// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12ba520 SendCollectionViewEvent_12ba520
// CI hash: 0x12ba520 ?SendCollectionViewEvent_12ba520@@YA_KPEBUCollectionInfo_12ba520@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12ba520.h"

#include <utility>

// Reports that a collection was viewed to the service and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SendCollectionViewEvent_12ba520(const CollectionInfo_12ba520* a_info, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (gClient_31e0138->Function1252f90()) {
        CollectionEvent_12ba520 event = {};
        event.unk08 = a_info->unk00;
        event.unk10 = a_info->unk08;

        bnet::AsyncOperationProxy proxy = SendCollectionViewEventRequest(*GetService(), &event, bnet::VoidCallback(Handler_1addea8(), &Destroy_12bd5b0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1addb60);
        }
    }
    return number;
}
