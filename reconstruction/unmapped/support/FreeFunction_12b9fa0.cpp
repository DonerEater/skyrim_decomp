// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12b9fa0 SendBinaryDownloadBeginEvent_12b9fa0
// CI hash: 0x12b9fa0 ?SendBinaryDownloadBeginEvent_12b9fa0@@YA_KPEBUDownloadInfo_12b9fa0@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12b9fa0.h"

#include <utility>

// Reports the begin of a download to the service and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SendBinaryDownloadBeginEvent_12b9fa0(const DownloadInfo_12b9fa0* a_info, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (gClient_31e0138->Function1252f90()) {
        DownloadEvent_12b9fa0 event = {};
        event.unk08 = a_info->unk00;
        event.kind = gStandard_1adda78;
        event.unk18 = a_info->unk08;
        event.unk20 = a_info->unk10;
        event.unk28 = 1;
        event.platform = GetPlatform_12e28b0();

        bnet::AsyncOperationProxy proxy = SendBinaryDownloadBeginEventRequest(*GetService(), &event, bnet::VoidCallback(Handler_1adddb8(), &Destroy_12bd570));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1addab8);
        }
    }
    return number;
}
