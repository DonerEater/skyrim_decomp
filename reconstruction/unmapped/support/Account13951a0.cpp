// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13951a0 Account13951a0::MakeNamesRequest
// CI hash: 0x13951a0 ?MakeNamesRequest@Account13951a0@@QEBA?AV?$OwningPointer131b370@VServiceRequestBase@@@@AEAVResponseFactory13951a0@@@Z
// Adapted bodies: none.
#include "Account13951a0.h"

// Makes a request for the eight names.
OwningPointer131b370<ServiceRequestBase> Account13951a0::MakeNamesRequest(ResponseFactory13951a0& a_factory) const
{
    ServiceRoot13951a0* const root = GetRoot_12fc5f0();
    return root->client->requests.MakeRequest141b470(session, g_names1afe630, RequestContext13951a0(), a_factory);
}
