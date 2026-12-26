// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13522b0 DeleteContentRequest13522b0::DeleteContentRequest13522b0
// CI hash: 0x13522b0 ??0DeleteContentRequest13522b0@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "DeleteContentRequest13522b0.h"

// Puts what the caller gives into the path. There is no text to send.
DeleteContentRequest13522b0::DeleteContentRequest13522b0(std::shared_ptr<Session> a_session, const char* a_contentId,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, bnet::MakeUrl(g_path1af3748, a_contentId).Get(), kMethodDelete, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
}
