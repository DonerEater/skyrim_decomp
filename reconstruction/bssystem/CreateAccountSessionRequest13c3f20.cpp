// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c3f20 CreateAccountSessionRequest13c3f20::CreateAccountSessionRequest13c3f20
// CI hash: 0x13c3f20 ??0CreateAccountSessionRequest13c3f20@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUAccountParams13c3f20@@$$QEAU?$RequestCallback@UReply13c44d0@@@@@Z
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CreateAccountSessionRequest13c3f20.h"

// Sends only the values that are set.
CreateAccountSessionRequest13c3f20::CreateAccountSessionRequest13c3f20(std::shared_ptr<Session> a_session,
        const AccountParams13c3f20& a_params, RequestCallback<Reply13c44d0>&& a_callback) :
    WebRequest<Reply13c44d0>(kServiceSessions, g_ptr20d6140, kMethodPost, std::move(a_callback), false, true)
{
    HideRequestFieldValue(g_name1b06fb0);
    HideRequestFieldValue(g_name1b04048);
    SetUnk13d70e0(a_session->GetUnk1305380());
    SetDefaultHeaders();
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.Add(g_name1b06fb0, a_session->GetToken());
    result.Add(g_name1b04048, a_params.email.Get());
    if (a_session->GetCountry()) {
        result.Add(g_name1b08608, GetCountryName(a_session->GetCountry()));
    }
    result.Add(g_name1a398c0, GetLanguageName(a_session->GetSecondLanguage1305850()));
    result.Add(g_name1b08610, a_params.isOffered);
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
