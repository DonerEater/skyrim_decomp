// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1436220 RetrieveAccountRequest1436220::RetrieveAccountRequest1436220
// CI hash: 0x1436220 ??0RetrieveAccountRequest1436220@@QEAA@AEBUServiceToken1436220@@PEBD$$QEAU?$RequestCallback@UReply1436640@@@@@Z
// Adapted bodies: none
#include "RetrieveAccountRequest1436220.h"

// Keeps the token out of logs and sends it with the name of its service.
RetrieveAccountRequest1436220::RetrieveAccountRequest1436220(const ServiceToken1436220& a_token, const char* a_agent,
        RequestCallback<Reply1436640>&& a_callback) :
    WebRequest<Reply1436640>(kServiceAccounts, g_path1b16528, kMethodPost, std::move(a_callback), false, true)
{
    if (!IsEmpty128eed0(a_agent)) {
        SetDefaultHeaders13d3fc0(a_agent);
    } else {
        SetDefaultHeaders();
    }
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    HideRequestFieldValue(g_name1afaa60);
    result.BeginObject();
    result.Add(g_name1b16250, GetServiceName(a_token.service));
    result.BeginNamedObject(g_name1b03b68);
    result.Add(g_name1afaa60, a_token.token.Get());
    result.EndObject();
    result.EndObject();
}
