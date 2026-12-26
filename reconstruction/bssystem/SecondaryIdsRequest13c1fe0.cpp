// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c1fe0 SecondaryIdsRequest13c1fe0::SecondaryIdsRequest13c1fe0
// CI hash: 0x13c1fe0 ??0SecondaryIdsRequest13c1fe0@@QEAA@PEBDIAEBUTextSpan13c1fe0@@$$QEAU?$RequestCallback@UReply13c2820@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "SecondaryIdsRequest13c1fe0.h"

// Rejects the request when the id of the session is empty. The id is read without a null test.
SecondaryIdsRequest13c1fe0::SecondaryIdsRequest13c1fe0(const char* a_sessionId, std::uint32_t a_service, const TextSpan13c1fe0& a_ids,
        RequestCallback<Reply13c2820>&& a_callback) :
    WebRequest<Reply13c2820>(kServiceAccounts, MakeUrl(g_path1b08038, a_service, g_path1b08060).Get(), kMethodPost, std::move(a_callback),
        false, false)
{
    if (!*a_sessionId) {
        Reject(g_msg1b08070);
    }
    SetDefaultHeaders();
    DoNothing13d4070();
    SetSessionId(a_sessionId);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.BeginArray(g_name1b080b0);
    for (const char* id : a_ids) {
        result.AddElement(id);
    }
    result.EndArray();
    result.EndObject();
}
