// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x145a330 AccountsPostRequest145a330::AccountsPostRequest145a330
// CI hash: 0x145a330 ??0AccountsPostRequest145a330@@QEAA@PEBD_N$$QEAU?$RequestCallback@UReply145a690@@@@I@Z
// Adapted bodies: none
#include "AccountsPostRequest145a330.h"

// Keeps everything that names the player out of logs.
AccountsPostRequest145a330::AccountsPostRequest145a330(const char* a_path, bool a_unk23041, RequestCallback<Reply145a690>&& a_callback,
        std::uint32_t a_service) :
    WebRequest<Reply145a690>(a_service, a_path, kMethodPost, std::move(a_callback), false, true),
    unk23040(false),
    unk23041(a_unk23041)
{
    HideResponseFieldValue(g_name1b04038);
    HideResponseFieldValue(g_name1aed6d4);
    HideResponseFieldValue(g_name1b06fb0);
    HideResponseFieldValue(g_name1b06fd8);
    HideResponseFieldValue(g_name1b03828);
    HideResponseFieldValue(g_name1b04068);
    HideResponseFieldValue(g_name1b04080);
    SetDefaultHeaders();
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
}
