// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13acdd0 LinkAccountRequest13acdd0::LinkAccountRequest13acdd0
// CI hash: 0x13acdd0 ??0LinkAccountRequest13acdd0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBULinkParams13beb60@@$$QEAU?$RequestCallback@UReply13ad190@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "LinkAccountRequest13acdd0.h"

// Leaves the path to another function and sends the token as text.
LinkAccountRequest13acdd0::LinkAccountRequest13acdd0(std::shared_ptr<Session> a_session, const LinkParams13beb60& a_params,
        RequestCallback<Reply13ad190>&& a_callback) :
    WebRequest<Reply13ad190>(kServiceAccounts, MakeUrl1430a90(g_ptr20d6080, a_params).Get(), kMethodPut, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    SetSession(a_session, false);

    const char* token = a_params.token.Get();
    result.BeginObject();
    result.BeginNamedObject(g_name1b03b68);
    result.Add(g_name1afaa60, token);
    result.EndObject();
    result.EndObject();
}
