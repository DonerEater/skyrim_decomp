// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a1620 PurchasePreviewRequest13a1620::PurchasePreviewRequest13a1620
// CI hash: 0x13a1620 ??0PurchasePreviewRequest13a1620@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUPreviewParams13a1620@@$$QEAU?$RequestCallback@UReply13a1ba0@@@@@Z
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "PurchasePreviewRequest13a1620.h"

// Writes what the caller gives as JSON.
PurchasePreviewRequest13a1620::PurchasePreviewRequest13a1620(std::shared_ptr<Session> a_session, const PreviewParams13a1620& a_params,
        RequestCallback<Reply13a1ba0>&& a_callback) :
    WebRequest<Reply13a1ba0>(kServiceStore, g_path1b01938, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetLanguageHeader(a_session);
    SetSession(a_session, false);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    if (HasId(a_params.catalogId)) {
        result.AddId(g_name1afa860, a_params.catalogId);
    } else if (HasText(a_params.externalId.Get())) {
        result.Add(g_name1afa870, a_params.externalId.Get());
    }
    result.Add(g_name1afa898, TEXT_OR_EMPTY(a_params.itemId.Get()));
    result.Add(g_name1b010f0, TEXT_OR_EMPTY(a_params.currencyId.Get()));
    if (a_params.viewerTime) {
        result.AddValue(g_name1b01c68, a_params.viewerTime);
    }
    result.EndObject();
}
