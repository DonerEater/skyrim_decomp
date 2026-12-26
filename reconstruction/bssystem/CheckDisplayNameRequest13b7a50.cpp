// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b7a50 CheckDisplayNameRequest13b7a50::CheckDisplayNameRequest13b7a50
// CI hash: 0x13b7a50 ??0CheckDisplayNameRequest13b7a50@@QEAA@PEBD$$QEAU?$RequestCallback@UReply13b7d10@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CheckDisplayNameRequest13b7a50.h"

// Puts what the caller gives into the path. There is no text to send.
CheckDisplayNameRequest13b7a50::CheckDisplayNameRequest13b7a50(const char* a_displayName, RequestCallback<Reply13b7d10>&& a_callback) :
    WebRequest<Reply13b7d10>(kServiceAccounts, bnet::MakeUrl(g_path1b05b18, a_displayName).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
}
