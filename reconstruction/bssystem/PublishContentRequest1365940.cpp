// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1365940 PublishContentRequest1365940::PublishContentRequest1365940
// CI hash: 0x1365940 ??0PublishContentRequest1365940@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "PublishContentRequest1365940.h"

// Puts what the caller gives into the path. There is no text to send.
PublishContentRequest1365940::PublishContentRequest1365940(std::shared_ptr<Session> a_session, const char* a_contentId,
        RequestCallback<Reply1357580>&& a_callback) :
    WebRequest<Reply1357580>(kServiceMods, bnet::MakeUrl(g_path1af78d0, a_contentId, g_path1af78e8).Get(), kMethodPut, std::move(a_callback),
        false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
}
