// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1441770 CatalogContentsRequest1441770::CatalogContentsRequest1441770
// CI hash: 0x1441770 ??0CatalogContentsRequest1441770@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUCatalogParams1441770@@_N$$QEAU?$RequestCallback@UReply14423e0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CatalogContentsRequest1441770.h"

// Puts what the caller gives into the path. There is no text to send.
CatalogContentsRequest1441770::CatalogContentsRequest1441770(std::shared_ptr<Session> a_session, const CatalogParams1441770& a_params,
        bool a_isSignedIn, RequestCallback<Reply14423e0>&& a_callback) :
    WebRequest<Reply14423e0>(kServiceStore, MakeUrl(g_path1b18220, a_params).Get(), kMethodGet, std::move(a_callback), false, false),
    language(a_session->GetLanguage()),
    rows(a_params.rows)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetLanguageHeader(a_session);
    if (a_isSignedIn) {
        SetSession(a_session, false);
    }
}
