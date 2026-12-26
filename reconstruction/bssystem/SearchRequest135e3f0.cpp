// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x135e3f0 SearchRequest135e3f0::SearchRequest135e3f0
// CI hash: 0x135e3f0 ??0SearchRequest135e3f0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUSearchParams135e3f0@@$$QEAU?$RequestCallback@UReply1368ec0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "SearchRequest135e3f0.h"

// Sends the wanted language only when it is asked for.
SearchRequest135e3f0::SearchRequest135e3f0(std::shared_ptr<Session> a_session, const SearchParams135e3f0& a_params,
        RequestCallback<Reply1368ec0>&& a_callback) :
    WebRequest<Reply1368ec0>(kServiceMods, MakeUrl135ec20(a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    if (a_params.isLocalized) {
        SetLanguageHeader(a_session);
    }
}
