// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1366650 ReportCollectionRequest1366650::ReportCollectionRequest1366650
// CI hash: 0x1366650 ??0ReportCollectionRequest1366650@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUReportParams1366650@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "ReportCollectionRequest1366650.h"

// Puts the ids into the path and writes the values as JSON.
ReportCollectionRequest1366650::ReportCollectionRequest1366650(std::shared_ptr<Session> a_session, const ReportParams1366650& a_params,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, MakeUrl(g_path1af7bd0, a_params, g_path1af7be8).Get(), kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.BeginNamedObject(g_name1af7cf0);
    result.Add(g_name1af7cf8, Function13d2a80(a_params.source));
    result.Add(g_name1af7d00, GetReasonName13d29c0(a_params.reason));
    if (a_params.comment) {
        result.Add(g_name1af7d08, a_params.comment);
    }
    if (a_params.platform) {
        result.Add(g_name1aed5a8, GetPlatformName(a_params.platform));
    }
    result.EndObject();
    result.EndObject();
}
