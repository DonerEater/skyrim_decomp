// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1365fc0 ResetDraftRequest1365fc0::ResetDraftRequest1365fc0
// CI hash: 0x1365fc0 ??0ResetDraftRequest1365fc0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUResetParams1365fc0@@$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "ResetDraftRequest1365fc0.h"

// Puts what the caller gives into the path. The type of the text is set, but no text is written here.
ResetDraftRequest1365fc0::ResetDraftRequest1365fc0(std::shared_ptr<Session> a_session, const ResetParams1365fc0& a_params,
        RequestCallback<Reply1357580>&& a_callback) :
    WebRequest<Reply1357580>(kServiceMods, MakeUrl(g_path1af7a40, a_params, g_path1af7a58).Get(), kMethodPut, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
}
