// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1425980 AcceptLegalDocumentRequest1425980::AcceptLegalDocumentRequest1425980
// CI hash: 0x1425980 ??0AcceptLegalDocumentRequest1425980@@QEAA@PEBDI$$QEAU?$RequestCallback@UReply13b8930@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "AcceptLegalDocumentRequest1425980.h"

// Puts the number of the document into the path.
AcceptLegalDocumentRequest1425980::AcceptLegalDocumentRequest1425980(const char* a_sessionId, std::uint32_t a_documentId,
        RequestCallback<Reply13b8930>&& a_callback) :
    WebRequest<Reply13b8930>(kServiceAccounts, MakeUrl(g_path1b13c38, a_documentId).Get(), kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    SetSession13d4750(a_sessionId, false);
}
