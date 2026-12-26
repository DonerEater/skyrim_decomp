// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1357fe0 MinimalContentRequest1357fe0::MinimalContentRequest1357fe0
// CI hash: 0x1357fe0 ??0MinimalContentRequest1357fe0@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD$$QEAU?$RequestCallback@UReply13583a0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "MinimalContentRequest1357fe0.h"

// Puts what the caller gives into the path. There is no text to send.
MinimalContentRequest1357fe0::MinimalContentRequest1357fe0(std::shared_ptr<Session> a_session, const char* a_contentId,
        RequestCallback<Reply13583a0>&& a_callback) :
    WebRequest<Reply13583a0>(kServiceMods, bnet::MakeUrl(g_path1af4af0, a_contentId, g_path1af4e20).Get(), kMethodGet, std::move(a_callback),
        false, false)
{
    SetDefaultHeaders();
    SetLanguageHeader(a_session);
    SetSession(a_session, true);
}
