// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cc640 EntitlementsRequest13cc640::EntitlementsRequest13cc640
// CI hash: 0x13cc640 ??0EntitlementsRequest13cc640@@QEAA@V?$shared_ptr@VSession@@@std@@_J$$QEAU?$RequestCallback@UReply13cd7c0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "EntitlementsRequest13cc640.h"

// Puts the number of the product into the path.
EntitlementsRequest13cc640::EntitlementsRequest13cc640(std::shared_ptr<Session> a_session, std::int64_t a_productId,
        RequestCallback<Reply13cd7c0>&& a_callback) :
    WebRequest<Reply13cd7c0>(kServiceEntitlements, MakeUrl(g_path1b09fa8, a_productId, g_path1b09fc8).Get(), kMethodGet,
        std::move(a_callback), false, true)
{
    HideResponseFieldValue(g_name1aed6d4);
    HideResponseFieldValue(g_name1b09fd8);
    SetDefaultHeaders();
    SetSession(a_session, false);
}
