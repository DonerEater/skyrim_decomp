// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143edc0 StoreRequest143edc0::StoreRequest143edc0
// CI hash: 0x143edc0 ??0StoreRequest143edc0@@QEAA@AEBUStoreParams143edc0@@$$QEAU?$RequestCallback@UReply143d090@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "StoreRequest143edc0.h"

// NOTE: MakeUrl143f230 is a non-static member and is called here before the base is set up, which the language does not
// define. It works because the function never reads the object. guess: an oversight, it could have been static.
StoreRequest143edc0::StoreRequest143edc0(const StoreParams143edc0& a_params, RequestCallback<Reply143d090>&& a_callback) :
    WebRequest<Reply143d090>(kServiceStore, MakeUrl143f230(a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
}
