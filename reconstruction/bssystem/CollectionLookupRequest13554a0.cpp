// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13554a0 CollectionLookupRequest13554a0::CollectionLookupRequest13554a0
// CI hash: 0x13554a0 ??0CollectionLookupRequest13554a0@@QEAA@_K$$QEAU?$RequestCallback@UReply13557e0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CollectionLookupRequest13554a0.h"

// Puts the number between the two parts of the path.
CollectionLookupRequest13554a0::CollectionLookupRequest13554a0(std::uint64_t a_catalogId, RequestCallback<Reply13557e0>&& a_callback) :
    WebRequest<Reply13557e0>(kServiceMods, MakeUrl(g_path1af4100, a_catalogId, g_path1af4118).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
}
