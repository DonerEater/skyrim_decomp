// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134b2f0 CollectionMediaRequest134b2f0::CollectionMediaRequest134b2f0
// CI hash: 0x134b2f0 ??0CollectionMediaRequest134b2f0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUMediaParams134b2f0@@$$QEAU?$RequestCallback@UReply134bbd0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CollectionMediaRequest134b2f0.h"

// Puts what the caller gives into the path. The type of the text is set, but no text is written here.
CollectionMediaRequest134b2f0::CollectionMediaRequest134b2f0(std::shared_ptr<Session> a_session, const MediaParams134b2f0& a_params,
        RequestCallback<Reply134bbd0>&& a_callback) :
    WebRequest<Reply134bbd0>(kServiceMods, bnet::MakeUrl(g_path1af2170, a_params.ownerId, g_path1af2188, a_params.mediaId).Get(), kMethodGet,
        std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
}
