// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bb920 ResendVerificationRequest13bb920::ResendVerificationRequest13bb920
// CI hash: 0x13bb920 ??0ResendVerificationRequest13bb920@@QEAA@PEBD$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "ResendVerificationRequest13bb920.h"

// Puts what the caller gives into the path. There is no text to send.
ResendVerificationRequest13bb920::ResendVerificationRequest13bb920(const char* a_accountId, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceAccounts, bnet::MakeUrl(g_path1b06ae8, a_accountId).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
}
