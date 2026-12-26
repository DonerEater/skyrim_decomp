// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cf240 CombinedEntitlementsRequest13cf240::CombinedEntitlementsRequest13cf240
// CI hash: 0x13cf240 ??0CombinedEntitlementsRequest13cf240@@QEAA@V?$shared_ptr@VSession@@@std@@_J$$QEAU?$RequestCallback@UReply13cfd30@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CombinedEntitlementsRequest13cf240.h"

// Puts the number of the product into the path.
CombinedEntitlementsRequest13cf240::CombinedEntitlementsRequest13cf240(std::shared_ptr<Session> a_session, std::int64_t a_productId,
        RequestCallback<Reply13cfd30>&& a_callback) :
    WebRequest<Reply13cfd30>(kServiceEntitlements, MakeUrl(g_path1b09fa8, a_productId, g_path1b0a6b0).Get(), kMethodGet,
        std::move(a_callback), false, true)
{
    HideResponseFieldValue(g_name1aed6d4);
    HideResponseFieldValue(g_name1b09fd8);
    SetDefaultHeaders();
    SetSession(a_session, false);
    DoNothing13d4070();
}
