// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1434be0 CreateQuickAccountRequest1434be0::CreateQuickAccountRequest1434be0
// CI hash: 0x1434be0 ??0CreateQuickAccountRequest1434be0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUQuickAccountParams1434be0@@$$QEAU?$RequestCallback@UReply145a690@@@@@Z
// Adapted bodies: CreateQuickAccountRequest1434be0::CreateQuickAccountRequest1434be0, from 0x13c3f20 (CreateAccountSessionRequest13c3f20::CreateAccountSessionRequest13c3f20)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CreateQuickAccountRequest1434be0.h"

// Sends only the values that are set.
CreateQuickAccountRequest1434be0::CreateQuickAccountRequest1434be0(std::shared_ptr<Session> a_session,
        const QuickAccountParams1434be0& a_params, RequestCallback<Reply145a690>&& a_callback) :
    AccountsPostRequest145a330(g_path1b15f30, false, std::move(a_callback), kServiceSessions)
{
    HideRequestFieldValue(g_name1b04038);
    HideRequestFieldValue(g_name1b04048);
    SetUnk13d70e0(a_session->GetUnk1305380());
    result.BeginObject();
    result.Add(g_name1b04048, a_params.email.Get());
    if (a_session->GetCountry()) {
        result.Add(g_name1b08608, GetCountryName(a_session->GetCountry()));
    }
    result.Add(g_name1a398c0, GetLanguageName(a_session->GetSecondLanguage1305850()));
    if (a_params.username.length > 0) {
        result.Add(g_name1b04038, a_params.username.Get());
    }
    if (a_params.optional.hasValue) {
        result.Add(g_name1b08628, a_params.optional.value);
    }
    if (a_params.documents.count) {
        result.BeginArray(g_name1b08640);
        for (std::uint32_t document : a_params.documents) {
            result.Separate();
            result.Append(ValueText(document).Get());
        }
        result.EndArray();
    }
    result.AddValue(g_name1b08658, a_params.isAccepted);
    result.EndObject();
}
