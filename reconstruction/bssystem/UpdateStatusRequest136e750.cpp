// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136e750 UpdateStatusRequest136e750::UpdateStatusRequest136e750
// CI hash: 0x136e750 ??0UpdateStatusRequest136e750@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUReviewParams136bbb0@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateStatusRequest136e750.h"

// Puts the ids into the path and writes the values as JSON.
UpdateStatusRequest136e750::UpdateStatusRequest136e750(std::shared_ptr<Session> a_session, const ReviewParams136bbb0& a_params,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, MakeUrl(g_path1af9598, a_params, g_path1af95ac).Get(), kMethodPut, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.Add(g_name1af60f0, GetStatusName13d2ad0(kStatus4));
    result.EndObject();
}
