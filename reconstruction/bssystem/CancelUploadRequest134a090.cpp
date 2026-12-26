// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134a090 CancelUploadRequest134a090::CancelUploadRequest134a090
// CI hash: 0x134a090 ??0CancelUploadRequest134a090@@QEAA@V?$shared_ptr@VSession@@@std@@AEBV?$FixedString@$0EA@@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CancelUploadRequest134a090.h"

// Puts what the caller gives into the path. There is no text to send.
CancelUploadRequest134a090::CancelUploadRequest134a090(std::shared_ptr<Session> a_session, const UploadId134a090& a_uploadId,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, MakeUrl(g_path1af1d40, a_uploadId).Get(), kMethodDelete, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
}
