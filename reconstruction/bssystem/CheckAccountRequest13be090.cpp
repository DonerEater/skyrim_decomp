// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13be090 CheckAccountRequest13be090::CheckAccountRequest13be090
// CI hash: 0x13be090 ??0CheckAccountRequest13be090@@QEAA@PEBD$$QEAU?$RequestCallback@UReply13b8930@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CheckAccountRequest13be090.h"

// Puts what the caller gives into the path. There is no text to send.
CheckAccountRequest13be090::CheckAccountRequest13be090(const char* a_accountName, RequestCallback<Reply13b8930>&& a_callback) :
    WebRequest<Reply13b8930>(kServiceAccounts, bnet::MakeUrl(g_path1b073e8, a_accountName).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    DoNothing13d4070();
}
