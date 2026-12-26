// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134c460 CompleteUploadRequest134c460::CompleteUploadRequest134c460
// CI hash: 0x134c460 ??0CompleteUploadRequest134c460@@QEAA@V?$shared_ptr@VSession@@@std@@AEBV?$FixedString@$0EA@@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
#include "CompleteUploadRequest134c460.h"

// Writes what the caller gives as JSON.
CompleteUploadRequest134c460::CompleteUploadRequest134c460(std::shared_ptr<Session> a_session, const UploadId134a090& a_uploadId,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, g_path1af2528, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.Add(g_name1af2648, a_uploadId.Get());
    result.EndObject();
}
