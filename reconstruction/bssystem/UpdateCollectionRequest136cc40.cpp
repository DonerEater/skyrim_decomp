// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136cc40 UpdateCollectionRequest136cc40::UpdateCollectionRequest136cc40
// CI hash: 0x136cc40 ??0UpdateCollectionRequest136cc40@@QEAA@V?$shared_ptr@VSession@@@std@@PEBDAEBUCollectionParams136cc40@@$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateCollectionRequest136cc40.h"

// Puts the ids into the path and writes the values as JSON.
UpdateCollectionRequest136cc40::UpdateCollectionRequest136cc40(std::shared_ptr<Session> a_session, const char* a_collectionId,
        const CollectionParams136cc40& a_params, RequestCallback<Reply1356040>&& a_callback) :
    WebRequest<Reply1356040>(kServiceMods, bnet::MakeUrl(g_path1af9130, a_collectionId).Get(), kMethodPut, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    WriteBody(a_params);
}
