// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1297710 DeleteReleaseNote_1297710
// CI hash: 0x1297710 ?DeleteReleaseNote_1297710@@YA_KPEBUReleaseNoteId_1297710@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
#include "FreeFunction_1297710.h"

#include <utility>

// Asks the service to delete one release note and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t DeleteReleaseNote_1297710(const ReleaseNoteId_1297710* a_note, BSPlatform::ResultCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (gClient_31e0138->Function1252f90() && a_note) {
        bnet::AsyncOperationProxy proxy = SendDeleteReleaseNote(*GetService(), a_note->id.GetText(), a_note->locale.c_str(), bnet::VoidCallback(Handler_1ad4ad8(), &Destroy_129b310));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad4950);
        }
    }
    return number;
}
