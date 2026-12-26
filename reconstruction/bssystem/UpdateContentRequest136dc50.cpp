// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136dc50 UpdateContentRequest136dc50::UpdateContentRequest136dc50
// CI hash: 0x136dc50 ??0UpdateContentRequest136dc50@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUContentParams136dc50@@$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateContentRequest136dc50.h"

// Puts the ids into the path and writes the values as JSON.
UpdateContentRequest136dc50::UpdateContentRequest136dc50(std::shared_ptr<Session> a_session, const ContentParams136dc50& a_params,
        RequestCallback<Reply1357580>&& a_callback) :
    WebRequest<Reply1357580>(kServiceMods, bnet::MakeUrl(g_path1af9420, a_params.contentId).Get(), kMethodPut, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    WriteBody(a_params);
}
