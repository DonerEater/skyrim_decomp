// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13beb60 UpdateLinkRequest13beb60::UpdateLinkRequest13beb60
// CI hash: 0x13beb60 ??0UpdateLinkRequest13beb60@@QEAA@V?$shared_ptr@VSession@@@std@@AEBULinkParams13beb60@@$$QEAU?$RequestCallback@UReply13bee80@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateLinkRequest13beb60.h"

// Leaves the path to another function and sends no text.
UpdateLinkRequest13beb60::UpdateLinkRequest13beb60(std::shared_ptr<Session> a_session, const LinkParams13beb60& a_params,
        RequestCallback<Reply13bee80>&& a_callback) :
    WebRequest<Reply13bee80>(kServiceAccounts, MakeUrl1430a90(g_ptr20d6128, a_params).Get(), kMethodPut, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
}
