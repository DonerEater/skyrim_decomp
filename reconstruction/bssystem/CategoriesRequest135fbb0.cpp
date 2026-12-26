// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x135fbb0 CategoriesRequest135fbb0::CategoriesRequest135fbb0
// CI hash: 0x135fbb0 ??0CategoriesRequest135fbb0@@QEAA@AEBUCategoriesParams135fbb0@@$$QEAU?$RequestCallback@UReply135ff40@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CategoriesRequest135fbb0.h"

// Rejects the request when the product is missing or empty.
CategoriesRequest135fbb0::CategoriesRequest135fbb0(const CategoriesParams135fbb0& a_params, RequestCallback<Reply135ff40>&& a_callback) :
    WebRequest<Reply135ff40>(kServiceMods, MakeUrl(g_path1af62e8, a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    if (IsEmpty128eed0(a_params.product)) {
        Reject(g_msg1af6618);
    }
}
