// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b85f0 CheckEmailRequest13b85f0::CheckEmailRequest13b85f0
// CI hash: 0x13b85f0 ??0CheckEmailRequest13b85f0@@QEAA@PEBD$$QEAU?$RequestCallback@UReply13b8930@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; RequestLabel::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CheckEmailRequest13b85f0.h"

// Sets the short name of the request and puts the address into the path.
CheckEmailRequest13b85f0::CheckEmailRequest13b85f0(const char* a_email, RequestCallback<Reply13b8930>&& a_callback) :
    WebRequest<Reply13b8930>(kServiceAccounts, bnet::MakeUrl(g_path1b05eb8, a_email).Get(), kMethodGet, std::move(a_callback), false, true)
{
    label.Set(g_text1b06148);
    SetDefaultHeaders();
}
