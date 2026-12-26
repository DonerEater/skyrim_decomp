// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12b9cb0 SendViewEvent_12b9cb0
// CI hash: 0x12b9cb0 ?SendViewEvent_12b9cb0@@YA_KPEBUViewInfo_12b9cb0@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12b9cb0.h"

#include <utility>

// Reports to the service that a bundle or another item was viewed and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SendViewEvent_12b9cb0(const ViewInfo_12b9cb0* a_info, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (gClient_31e0138->Function1252f90()) {
        if (a_info->isBundle) {
            BundleViewEvent_12b9cb0 event = {};
            event.unk08 = a_info->unk00;
            event.unk10 = a_info->unk10;

            bnet::AsyncOperationProxy proxy = SendBundleViewEvent(*GetService(), &event, bnet::VoidCallback(Handler_1addd18(), &Destroy_12bd560));
            number = proxy.number;
            if (number != kInvalidRequest) {
                BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
                BSPlatform::NameRequest(number, gRequestName_1adda48);
            }
        } else {
            ContentViewEvent_12b9cb0 event = {};
            event.unk08 = a_info->unk00;
            event.kind = gStandard_1adda78;
            event.unk18 = a_info->unk08;
            event.unk20 = a_info->unk10;

            bnet::AsyncOperationProxy proxy = SendContentViewEvent(*GetService(), &event, bnet::VoidCallback(Handler_1addd68(), &Destroy_12bd580));
            number = proxy.number;
            if (number != kInvalidRequest) {
                BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
                BSPlatform::NameRequest(number, gRequestName_1adda88);
            }
        }
    }
    return number;
}
