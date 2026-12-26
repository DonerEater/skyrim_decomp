// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1442f70 CatalogItemsRequest1442f70::CatalogItemsRequest1442f70
// CI hash: 0x1442f70 ??0CatalogItemsRequest1442f70@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUItemParams1442f70@@_N$$QEAU?$RequestCallback@UReply1443930@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CatalogItemsRequest1442f70.h"

// Puts what the caller gives into the path. There is no text to send.
// The member function that makes the path runs before the bases are set up; it gets this but cannot use it yet.
CatalogItemsRequest1442f70::CatalogItemsRequest1442f70(std::shared_ptr<Session> a_session, const ItemParams1442f70& a_params,
        bool a_isSignedIn, RequestCallback<Reply1443930>&& a_callback) :
    WebRequest<Reply1443930>(kServiceStore, MakeUrl1443cb0(a_params).Get(), kMethodGet, std::move(a_callback), false, false),
    language(a_session->GetLanguage())
{
    if (a_isSignedIn) {
        SetSession(a_session, false);
    }
    SetDefaultHeaders();
    DoNothing13d4070();
    SetLanguageHeader(a_session);
}
