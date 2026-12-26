// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a2990 CreditWalletRequest13a2990::CreditWalletRequest13a2990
// CI hash: 0x13a2990 ??0CreditWalletRequest13a2990@@QEAA@V?$shared_ptr@VSession@@@std@@_K1UOptionalFlag@@$$QEAU?$RequestCallback@UReply13a2e00@@@@@Z
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CreditWalletRequest13a2990.h"

// Writes what the caller gives as JSON.
CreditWalletRequest13a2990::CreditWalletRequest13a2990(std::shared_ptr<Session> a_session, std::uint64_t a_amount,
        std::uint64_t a_currencyId, OptionalFlag a_isGlobal, RequestCallback<Reply13a2e00>&& a_callback) :
    WebRequest<Reply13a2e00>(kServiceStore, g_path1b01c78, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    result.BeginObject();
    result.AddId(g_name1b010e0, a_currencyId);
    result.Add(g_name1b02000, a_amount);
    if (a_isGlobal.hasValue) {
        result.AddRaw(g_name1b010d0, a_isGlobal.value ? g_true : g_false);
    }
    result.EndObject();
}
