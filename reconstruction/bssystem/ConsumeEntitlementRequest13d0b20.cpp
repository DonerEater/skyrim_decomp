// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d0b20 ConsumeEntitlementRequest13d0b20::ConsumeEntitlementRequest13d0b20
// CI hash: 0x13d0b20 ??0ConsumeEntitlementRequest13d0b20@@QEAA@V?$shared_ptr@VSession@@@std@@_JPEBD$$QEAU?$RequestCallback@UReply13d1510@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "ConsumeEntitlementRequest13d0b20.h"

// Tells where it was used when that is given.
ConsumeEntitlementRequest13d0b20::ConsumeEntitlementRequest13d0b20(std::shared_ptr<Session> a_session, std::int64_t a_mappingId,
        const char* a_source, RequestCallback<Reply13d1510>&& a_callback) :
    WebRequest<Reply13d1510>(kServiceEntitlements, MakeUrl(g_path1b0a6e8, a_mappingId, g_path1b0aa78).Get(), kMethodPut,
        std::move(a_callback), false, true)
{
    HideResponseFieldValue(g_name1aed6d4);
    HideResponseFieldValue(g_name1b09fd8);
    SetDefaultHeaders();
    SetSession(a_session, false);
    DoNothing13d4070();
    SetContentType(g_jsonContentType);
    if (HasText(a_source)) {
        result.BeginObject();
        result.Add(g_name1b0aa80, a_source);
        result.EndObject();
    }
}
