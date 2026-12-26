// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b9480 DeviceTokenRequest13b9480::DeviceTokenRequest13b9480
// CI hash: 0x13b9480 ??0DeviceTokenRequest13b9480@@QEAA@AEBUDeviceToken13b9480@@$$QEAU?$RequestCallback@UReply13b9750@@@@@Z
// Adapted bodies: none
#include "DeviceTokenRequest13b9480.h"

// Keeps the token out of logs and sends it as text.
DeviceTokenRequest13b9480::DeviceTokenRequest13b9480(const DeviceToken13b9480& a_device, RequestCallback<Reply13b9750>&& a_callback) :
    WebRequest<Reply13b9750>(kServiceDevices, g_path1b061b8, kMethodPost, std::move(a_callback), false, true)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    HideRequestFieldValue(g_name1afaa60);
    result.BeginObject();
    result.Add(g_name1afaa60, a_device.token.Get());
    result.EndObject();
}
