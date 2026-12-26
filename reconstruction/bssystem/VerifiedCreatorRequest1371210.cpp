// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1371210 VerifiedCreatorRequest1371210::VerifiedCreatorRequest1371210
// CI hash: 0x1371210 ??0VerifiedCreatorRequest1371210@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUCreatorParams1371210@@$$QEAU?$RequestCallback@UReply1371570@@@@@Z
// Adapted bodies: ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173
#include "VerifiedCreatorRequest1371210.h"

// Rejects the request when the group of products is missing or empty.
VerifiedCreatorRequest1371210::VerifiedCreatorRequest1371210(std::shared_ptr<Session> a_session, const CreatorParams1371210& a_params,
        RequestCallback<Reply1371570>&& a_callback) :
    WebRequest<Reply1371570>(kServiceMods, g_path1af9f18, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    if (IsEmpty128eed0(a_params.productGroup)) {
        Reject(g_msg1afa1e0);
    } else {
        result.BeginObject();
        result.BeginNamedObject(g_name1afa1f8);
        result.Add(g_name1afa208, a_params.productGroup);
        result.EndObject();
        result.EndObject();
    }
}
