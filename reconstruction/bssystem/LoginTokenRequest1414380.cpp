// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1414380 LoginTokenRequest1414380::LoginTokenRequest1414380
// CI hash: 0x1414380 ??0LoginTokenRequest1414380@@QEAA@V?$shared_ptr@VSession@@@std@@$$QEAU?$RequestCallback@UReply1414630@@@@@Z
// Adapted bodies: none
#include "LoginTokenRequest1414380.h"

// Keeps the reply out of logs.
LoginTokenRequest1414380::LoginTokenRequest1414380(std::shared_ptr<Session> a_session, RequestCallback<Reply1414630>&& a_callback) :
    WebRequest<Reply1414630>(kServiceSessions, g_path1b112a0, kMethodGet, std::move(a_callback), false, true)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetSession13d49e0(a_session, false);
    HideResponseFieldValue(g_name1b0f5e0);
}
