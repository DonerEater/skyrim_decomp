// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1360ce0 CollectionContentsRequest1360ce0::CollectionContentsRequest1360ce0
// CI hash: 0x1360ce0 ??0CollectionContentsRequest1360ce0@@QEAA@V?$shared_ptr@VSession@@@std@@PEBDAEBUContentsParams1360ce0@@$$QEAU?$RequestCallback@UReply1361410@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CollectionContentsRequest1360ce0.h"

// Keeps the id of the collection as well as sending it.
CollectionContentsRequest1360ce0::CollectionContentsRequest1360ce0(std::shared_ptr<Session> a_session, const char* a_collectionId,
        const ContentsParams1360ce0& a_params, RequestCallback<Reply1361410>&& a_callback) :
    WebRequest<Reply1361410>(kServiceMods, MakeUrl(g_path1af6690, a_collectionId, g_path1af66a8, a_params).Get(), kMethodGet,
        std::move(a_callback), false, false),
    collectionId(a_collectionId)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
}
