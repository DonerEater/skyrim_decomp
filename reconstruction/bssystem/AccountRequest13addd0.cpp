// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13addd0 AccountRequest13addd0::AccountRequest13addd0
// CI hash: 0x13addd0 ??0AccountRequest13addd0@@QEAA@V?$shared_ptr@VSession@@@std@@$$QEAU?$RequestCallback@UReply13ae2a0@@@@@Z
// Adapted bodies: none
#include "AccountRequest13addd0.h"

// Keeps everything that names the player out of logs.
AccountRequest13addd0::AccountRequest13addd0(std::shared_ptr<Session> a_session, RequestCallback<Reply13ae2a0>&& a_callback) :
    WebRequest<Reply13ae2a0>(kServiceAccounts, g_ptr20d6090, kMethodGet, std::move(a_callback), false, true)
{
    HideResponseFieldValue(g_name1b03ff8);
    HideResponseFieldValue(g_name1b04008);
    HideResponseFieldValue(g_name1b04018);
    HideResponseFieldValue(g_name18eece4);
    HideResponseFieldValue(g_name1b04028);
    HideResponseFieldValue(g_name1b04038);
    HideResponseFieldValue(g_name1b04048);
    HideResponseFieldValue(g_name1b04058);
    HideResponseFieldValue(g_name1b04068);
    HideResponseFieldValue(g_name1b04080);
    SetDefaultHeaders();
    SetSession(a_session, false);
}
