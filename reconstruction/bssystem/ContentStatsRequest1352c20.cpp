// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1352c20 ContentStatsRequest1352c20::ContentStatsRequest1352c20
// CI hash: 0x1352c20 ??0ContentStatsRequest1352c20@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUStatsParams1352c20@@$$QEAU?$RequestCallback@UReply13530e0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "ContentStatsRequest1352c20.h"

// Asks with the steps of time as text, and rejects a step outside the known ones.
ContentStatsRequest1352c20::ContentStatsRequest1352c20(std::shared_ptr<Session> a_session, const StatsParams1352c20& a_params,
        RequestCallback<Reply13530e0>&& a_callback) :
    WebRequest<Reply13530e0>(kServiceMods, MakeUrl(g_path1af3988, a_params, g_path1af39a8).Get(), kMethodGet, std::move(a_callback), false, false)
{
    if (a_params.granularity < kGranularity1 || a_params.granularity > kGranularity5) {
        Reject(g_msg1af3d08);
    }
    SetDefaultHeaders();
    SetLanguageHeader(a_session);
    SetSession(a_session, false);
}
