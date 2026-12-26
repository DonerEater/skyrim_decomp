// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13ba0a0 DeviceStatusRequest13ba0a0::DeviceStatusRequest13ba0a0
// CI hash: 0x13ba0a0 ??0DeviceStatusRequest13ba0a0@@QEAA@PEBD$$QEAU?$RequestCallback@UReply13b9750@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "DeviceStatusRequest13ba0a0.h"

// Uses the token as the last part of the path.
DeviceStatusRequest13ba0a0::DeviceStatusRequest13ba0a0(const char* a_token, RequestCallback<Reply13b9750>&& a_callback) :
    WebRequest<Reply13b9750>(kServiceDevices, bnet::MakeUrl(g_path1b06538, a_token).Get(), kMethodGet, std::move(a_callback), false, true)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
}
