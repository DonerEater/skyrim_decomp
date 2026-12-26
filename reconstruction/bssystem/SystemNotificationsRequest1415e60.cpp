// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1415e60 SystemNotificationsRequest1415e60::SystemNotificationsRequest1415e60
// CI hash: 0x1415e60 ??0SystemNotificationsRequest1415e60@@QEAA@PEBDAEBUTextSpan1415e60@@$$QEAU?$RequestCallback@UReply14164d0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "SystemNotificationsRequest1415e60.h"

// Puts what the caller gives into the path. There is no text to send.
SystemNotificationsRequest1415e60::SystemNotificationsRequest1415e60(const char* a_sessionId, const TextSpan1415e60& a_systems,
        RequestCallback<Reply14164d0>&& a_callback) :
    WebRequest<Reply14164d0>(kServiceNotifications, MakeUrl(g_path1b11758, a_systems).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetSessionId(a_sessionId);
}
