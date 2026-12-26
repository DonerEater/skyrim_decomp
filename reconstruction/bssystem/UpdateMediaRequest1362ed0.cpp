// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1362ed0 UpdateMediaRequest1362ed0::UpdateMediaRequest1362ed0
// CI hash: 0x1362ed0 ??0UpdateMediaRequest1362ed0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUMediaParams1362ed0@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateMediaRequest1362ed0.h"

// Puts the ids into the path and writes the values as JSON.
UpdateMediaRequest1362ed0::UpdateMediaRequest1362ed0(std::shared_ptr<Session> a_session, const MediaParams1362ed0& a_params,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, MakeUrl(g_path1af6ee0, a_params).Get(), kMethodPut, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    result.BeginObject();
    if (a_params.isDraftDeleted) {
        result.Add(g_name1af6ff8, true);
    } else {
        result.Add(g_name1af6ff8, false);
    }
    result.EndObject();
}
