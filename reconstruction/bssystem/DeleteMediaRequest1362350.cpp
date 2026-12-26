// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1362350 DeleteMediaRequest1362350::DeleteMediaRequest1362350
// CI hash: 0x1362350 ??0DeleteMediaRequest1362350@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUMediaId1362350@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "DeleteMediaRequest1362350.h"

// Puts what the caller gives into the path. There is no text to send.
DeleteMediaRequest1362350::DeleteMediaRequest1362350(std::shared_ptr<Session> a_session, const MediaId1362350& a_params,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, MakeUrl(g_path1af6be8, a_params).Get(), kMethodDelete, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
}
