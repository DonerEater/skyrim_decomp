// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136ae20 InitiateUploadRequest136ae20::InitiateUploadRequest136ae20
// CI hash: 0x136ae20 ??0InitiateUploadRequest136ae20@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUUploadParams136ae20@@AEBUUploadParts136ae20@@$$QEAU?$RequestCallback@UReply136b0f0@@@@@Z
// Adapted bodies: none
#include "InitiateUploadRequest136ae20.h"

// Writes what the caller gives as JSON.
InitiateUploadRequest136ae20::InitiateUploadRequest136ae20(std::shared_ptr<Session> a_session, const UploadParams136ae20& a_params,
        const UploadParts136ae20& a_parts, RequestCallback<Reply136b0f0>&& a_callback) :
    WebRequest<Reply136b0f0>(kServiceMods, g_path1af8960, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    WriteBody(a_params, a_parts);
}
