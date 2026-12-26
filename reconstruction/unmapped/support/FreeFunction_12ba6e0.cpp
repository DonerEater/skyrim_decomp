// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12ba6e0 SendMenuNavEvent_12ba6e0
// CI hash: 0x12ba6e0 ?SendMenuNavEvent_12ba6e0@@YA_KPEBUMenuNavEvent_12ba6e0@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_12ba6e0.h"

#include <utility>

// Reports a step through the menus to the service and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t SendMenuNavEvent_12ba6e0(const MenuNavEvent_12ba6e0* a_info, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (gClient_31e0138->Function1252f90()) {
        MenuNavEvent_12ba6e0 event = {a_info->unk00};

        bnet::AsyncOperationProxy proxy = SendMenuNavEventRequest(*GetService(), &event, MenuNavCallback(Handler_1addef8(), &Destroy_12bd5c0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1addc20);
        }
    }
    return number;
}
