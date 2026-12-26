// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143f5e0 StoreRequest143f5e0::StoreRequest143f5e0
// CI hash: 0x143f5e0 ??0StoreRequest143f5e0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUCatalogParams143f5e0@@$$QEAU?$RequestCallback@UReply143f970@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "StoreRequest143f5e0.h"

// Leaves the path to another function.
StoreRequest143f5e0::StoreRequest143f5e0(std::shared_ptr<Session> a_session, const CatalogParams143f5e0& a_params,
        RequestCallback<Reply143f970>&& a_callback) :
    WebRequest<Reply143f970>(kServiceStore, MakeUrl143fc80(a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetLanguageHeader(a_session);
    SetSession(a_session, false);
}
