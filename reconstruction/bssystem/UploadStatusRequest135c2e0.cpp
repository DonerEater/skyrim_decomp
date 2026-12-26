// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x135c2e0 UploadStatusRequest135c2e0::UploadStatusRequest135c2e0
// CI hash: 0x135c2e0 ??0UploadStatusRequest135c2e0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBV?$FixedString@$0EA@@@$$QEAU?$RequestCallback@UReply135c820@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UploadStatusRequest135c2e0.h"

// Puts what the caller gives into the path. There is no text to send.
UploadStatusRequest135c2e0::UploadStatusRequest135c2e0(std::shared_ptr<Session> a_session, const UploadId134a090& a_uploadId,
        RequestCallback<Reply135c820>&& a_callback) :
    WebRequest<Reply135c820>(kServiceMods, MakeUrl(g_path1af56d0, a_uploadId).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
}
