// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a3680 DebitWalletExternalRequest13a3680::DebitWalletExternalRequest13a3680
// CI hash: 0x13a3680 ??0DebitWalletExternalRequest13a3680@@QEAA@V?$shared_ptr@VSession@@@std@@_KPEBDUOptionalFlag@@$$QEAU?$RequestCallback@UReply13a2e00@@@@@Z
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "DebitWalletExternalRequest13a3680.h"

// Writes what the caller gives as JSON.
DebitWalletExternalRequest13a3680::DebitWalletExternalRequest13a3680(std::shared_ptr<Session> a_session, std::uint64_t a_amount,
        const char* a_currencyExternalId, OptionalFlag a_isGlobal, RequestCallback<Reply13a2e00>&& a_callback) :
    WebRequest<Reply13a2e00>(kServiceStore, g_path1b02060, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.AddValue(g_name1b010f0, a_currencyExternalId);
    result.Add(g_name1b02000, a_amount);
    if (a_isGlobal.hasValue) {
        result.AddRaw(g_name1b010d0, a_isGlobal.value ? g_true : g_false);
    }
    result.EndObject();
}
