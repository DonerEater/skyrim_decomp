// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134f820 CreateContentRequest134f820::CreateContentRequest134f820
// CI hash: 0x134f820 ??0CreateContentRequest134f820@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUContentParams134f820@@$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: none
#include "CreateContentRequest134f820.h"

// Writes what the caller gives as JSON.
CreateContentRequest134f820::CreateContentRequest134f820(std::shared_ptr<Session> a_session, const ContentParams134f820& a_params,
        RequestCallback<Reply1357580>&& a_callback) :
    WebRequest<Reply1357580>(kServiceMods, g_path1af2df0, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
    SetContentType(g_jsonContentType);
    WriteBody(a_params);
}
