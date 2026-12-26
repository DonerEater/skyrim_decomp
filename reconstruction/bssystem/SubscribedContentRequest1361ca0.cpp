// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1361ca0 SubscribedContentRequest1361ca0::SubscribedContentRequest1361ca0
// CI hash: 0x1361ca0 ??0SubscribedContentRequest1361ca0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUSearchParams135f330@@$$QEAU?$RequestCallback@UReply1368ec0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "SubscribedContentRequest1361ca0.h"

// Puts what the caller gives into the path. There is no text to send.
SubscribedContentRequest1361ca0::SubscribedContentRequest1361ca0(std::shared_ptr<Session> a_session, const SearchParams135f330& a_params,
        RequestCallback<Reply1368ec0>&& a_callback) :
    WebRequest<Reply1368ec0>(kServiceMods, MakeSearchUrl(g_path1af6ac8, a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    if (a_params.isLocalized) {
        SetLanguageHeader(a_session);
    }
}
