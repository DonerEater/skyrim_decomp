// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136fff0 UploadPartRequest136fff0::UploadPartRequest136fff0
// CI hash: 0x136fff0 ??0UploadPartRequest136fff0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBV?$FixedString@$0EA@@@AEBUUploadPart136fff0@@$$QEAU?$RequestCallback@UReply1370380@@@@@Z
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UploadPartRequest136fff0.h"

// Writes what the caller gives as JSON.
UploadPartRequest136fff0::UploadPartRequest136fff0(std::shared_ptr<Session> a_session, const UploadId134a090& a_uploadId,
        const UploadPart136fff0& a_part, RequestCallback<Reply1370380>&& a_callback) :
    WebRequest<Reply1370380>(kServiceMods, g_path1af9bd0, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.Add(g_name1af2648, a_uploadId.Get());
    result.AddValue(g_name1af9eb0, a_part.number);
    result.Add(g_name1af9ec0, a_part.digest.Get());
    result.EndObject();
}
