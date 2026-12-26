// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136c550 UnpublishContentRequest136c550::UnpublishContentRequest136c550
// CI hash: 0x136c550 ??0UnpublishContentRequest136c550@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UnpublishContentRequest136c550.h"

// Puts what the caller gives into the path. There is no text to send.
UnpublishContentRequest136c550::UnpublishContentRequest136c550(std::shared_ptr<Session> a_session, const char* a_contentId,
        RequestCallback<Reply1357580>&& a_callback) :
    WebRequest<Reply1357580>(kServiceMods, bnet::MakeUrl(g_path1af8fb8, a_contentId, g_path1af8fd0).Get(), kMethodDelete,
        std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
}
