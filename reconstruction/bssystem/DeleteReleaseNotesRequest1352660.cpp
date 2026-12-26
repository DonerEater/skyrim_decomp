// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1352660 DeleteReleaseNotesRequest1352660::DeleteReleaseNotesRequest1352660
// CI hash: 0x1352660 ??0DeleteReleaseNotesRequest1352660@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD1$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "DeleteReleaseNotesRequest1352660.h"

// Puts what the caller gives into the path. There is no text to send.
DeleteReleaseNotesRequest1352660::DeleteReleaseNotesRequest1352660(std::shared_ptr<Session> a_session, const char* a_contentId,
        const char* a_versionId, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, bnet::MakeUrl(g_path1af3860, a_contentId, g_path1af3878, a_versionId).Get(), kMethodDelete,
        std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
}
