// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1365320 PublishCollectionRequest1365320::PublishCollectionRequest1365320
// CI hash: 0x1365320 ??0PublishCollectionRequest1365320@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "PublishCollectionRequest1365320.h"

// Puts what the caller gives into the path. There is no text to send.
PublishCollectionRequest1365320::PublishCollectionRequest1365320(std::shared_ptr<Session> a_session, const char* a_collectionId,
        RequestCallback<Reply1356040>&& a_callback) :
    WebRequest<Reply1356040>(kServiceMods, bnet::MakeUrl(g_path1af7758, a_collectionId, g_path1af7770).Get(), kMethodPut,
        std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
}
