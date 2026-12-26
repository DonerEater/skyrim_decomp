// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136bf70 UnpublishCollectionRequest136bf70::UnpublishCollectionRequest136bf70
// CI hash: 0x136bf70 ??0UnpublishCollectionRequest136bf70@@QEAA@V?$shared_ptr@VSession@@@std@@PEBD$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UnpublishCollectionRequest136bf70.h"

// Puts what the caller gives into the path. There is no text to send.
UnpublishCollectionRequest136bf70::UnpublishCollectionRequest136bf70(std::shared_ptr<Session> a_session, const char* a_collectionId,
        RequestCallback<Reply1356040>&& a_callback) :
    WebRequest<Reply1356040>(kServiceMods, bnet::MakeUrl(g_path1af8e40, a_collectionId, g_path1af8e58).Get(), kMethodDelete,
        std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
}
