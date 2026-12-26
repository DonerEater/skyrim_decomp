// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x135d370 MyCollectionsRequest135d370::MyCollectionsRequest135d370
// CI hash: 0x135d370 ??0MyCollectionsRequest135d370@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUSearchParams135d370@@$$QEAU?$RequestCallback@UReply1368430@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "MyCollectionsRequest135d370.h"

// Sends the wanted language only when it is asked for.
MyCollectionsRequest135d370::MyCollectionsRequest135d370(std::shared_ptr<Session> a_session, const SearchParams135d370& a_params,
        RequestCallback<Reply1368430>&& a_callback) :
    WebRequest<Reply1368430>(kServiceMods, MakeUrl(g_path1af5a30, a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    if (a_params.isLocalized) {
        SetLanguageHeader(a_session);
    }
}
