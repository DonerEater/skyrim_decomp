// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1435630 LogoutRequest1435630::LogoutRequest1435630
// CI hash: 0x1435630 ??0LogoutRequest1435630@@QEAA@VSessionHolder1435630@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: none
#include "LogoutRequest1435630.h"

// Keeps the token out of logs and sends it as text.
LogoutRequest1435630::LogoutRequest1435630(SessionHolder1435630 a_session, RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceSessions, g_path1b16320, kMethodPost, std::move(a_callback), false, true)
{
    HideRequestFieldValue(g_name1b06fb0);
    SetUnk13d70e0(a_session.GetSession13056d0()->GetUnk1305380());
    SetDefaultHeaders();
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.Add(g_name1b06fb0, a_session.GetToken1305a30()->GetText1308c10());
    result.EndObject();
}
