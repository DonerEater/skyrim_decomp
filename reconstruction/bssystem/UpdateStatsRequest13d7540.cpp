// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d7540 UpdateStatsRequest13d7540::UpdateStatsRequest13d7540
// CI hash: 0x13d7540 ??0UpdateStatsRequest13d7540@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUStatsParams13d7540@@$$QEAU?$RequestCallback@UReply1362720@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "UpdateStatsRequest13d7540.h"

// The caller has written the text of the request already.
UpdateStatsRequest13d7540::UpdateStatsRequest13d7540(std::shared_ptr<Session> a_session, const StatsParams13d7540& a_params,
        RequestCallback<Reply1362720>&& a_callback) :
    WebRequest<Reply1362720>(kServiceMods, MakeUrl(g_path1b0bc68, a_params).Get(), kMethodPut, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
    SetContentType(g_jsonContentType);
    WebRequestResult text(a_params.text);
    result = std::move(text);
}
