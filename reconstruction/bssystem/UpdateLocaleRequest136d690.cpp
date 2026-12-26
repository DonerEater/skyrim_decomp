// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x136d690 UpdateLocaleRequest136d690::UpdateLocaleRequest136d690
// CI hash: 0x136d690 ??0UpdateLocaleRequest136d690@@QEAA@V?$shared_ptr@VSession@@@std@@AEBULocaleParams136d690@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateLocaleRequest136d690.h"

// Puts the ids into the path and writes the values as JSON.
UpdateLocaleRequest136d690::UpdateLocaleRequest136d690(std::shared_ptr<Session> a_session, const LocaleParams136d690& a_params,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, MakeUrl(g_path1af9300, a_params.contentId, g_path1af9318, a_params.language).Get(), kMethodPut,
        std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.Add(g_name18eecdc, a_params.title.Get());
    result.Add(g_name18f48f0, a_params.description.Get());
    result.Add(g_name1af2cf8, a_params.overview.Get());
    result.EndObject();
}
