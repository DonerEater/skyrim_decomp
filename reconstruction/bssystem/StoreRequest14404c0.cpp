// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14404c0 StoreRequest14404c0::StoreRequest14404c0
// CI hash: 0x14404c0 ??0StoreRequest14404c0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUCatalogParams14404c0@@$$QEAU?$RequestCallback@UReply14408e0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "StoreRequest14404c0.h"

// Leaves the path to another function.
StoreRequest14404c0::StoreRequest14404c0(std::shared_ptr<Session> a_session, const CatalogParams14404c0& a_params,
        RequestCallback<Reply14408e0>&& a_callback) :
    WebRequest<Reply14408e0>(kServiceStore, MakeUrl1440bf0(a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetLanguageHeader(a_session);
    SetSession(a_session, false);
}
