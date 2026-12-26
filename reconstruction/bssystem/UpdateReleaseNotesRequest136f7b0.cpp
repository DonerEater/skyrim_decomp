// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136f7b0 UpdateReleaseNotesRequest136f7b0::UpdateReleaseNotesRequest136f7b0
// CI hash: 0x136f7b0 ??0UpdateReleaseNotesRequest136f7b0@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD1AEBUReleaseNotesParams136f7b0@@$$QEAU?$RequestCallback@UReply1351490@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateReleaseNotesRequest136f7b0.h"

// Puts the ids into the path and writes the values as JSON.
UpdateReleaseNotesRequest136f7b0::UpdateReleaseNotesRequest136f7b0(std::shared_ptr<Session> a_session, const char* a_contentId,
        const char* a_versionId, const ReleaseNotesParams136f7b0& a_params, RequestCallback<Reply1351490>&& a_callback) :
    WebRequest<Reply1351490>(kServiceMods, bnet::MakeUrl(g_path1af9a30, a_contentId, g_path1af9a48, a_versionId).Get(), kMethodPut,
        std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    WriteBody(a_params);
}
