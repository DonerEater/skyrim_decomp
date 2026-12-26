// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x137c5d0 LocalizedRequest137c5d0::LocalizedRequest137c5d0
// CI hash: 0x137c5d0 ??0LocalizedRequest137c5d0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUParams137c5d0@@$$QEAU?$RequestCallback@UReply137d6a0@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "LocalizedRequest137c5d0.h"

// Sends the wanted language but not the token.
LocalizedRequest137c5d0::LocalizedRequest137c5d0(std::shared_ptr<Session> a_session, const Params137c5d0& a_params,
        RequestCallback<Reply137d6a0>&& a_callback) :
    WebRequest<Reply137d6a0>(kService2, MakeUrl137df80(a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetLanguageHeader(a_session);
}
