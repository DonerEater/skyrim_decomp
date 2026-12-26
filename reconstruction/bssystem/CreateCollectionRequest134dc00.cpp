// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134dc00 CreateCollectionRequest134dc00::CreateCollectionRequest134dc00
// CI hash: 0x134dc00 ??0CreateCollectionRequest134dc00@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUCollectionParams134dc00@@$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// Adapted bodies: none
#include "CreateCollectionRequest134dc00.h"

// Writes what the caller gives as JSON.
CreateCollectionRequest134dc00::CreateCollectionRequest134dc00(std::shared_ptr<Session> a_session, const CollectionParams134dc00& a_params,
        RequestCallback<Reply1356040>&& a_callback) :
    WebRequest<Reply1356040>(kServiceMods, g_path1af2940, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
    SetContentType(g_jsonContentType);
    WriteBody(a_params);
}
