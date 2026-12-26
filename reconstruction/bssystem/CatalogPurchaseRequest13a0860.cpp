// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a0860 CatalogPurchaseRequest13a0860::CatalogPurchaseRequest13a0860
// CI hash: 0x13a0860 ??0CatalogPurchaseRequest13a0860@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUCatalogPurchase13a0860@@$$QEAU?$RequestCallback@UReply1373540@@@@@Z
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CatalogPurchaseRequest13a0860.h"

// Writes what the caller gives as JSON.
CatalogPurchaseRequest13a0860::CatalogPurchaseRequest13a0860(std::shared_ptr<Session> a_session, const CatalogPurchase13a0860& a_params,
        RequestCallback<Reply1373540>&& a_callback) :
    WebRequest<Reply1373540>(kServiceStore, g_path1b017b0, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    if (HasId(a_params.catalogId)) {
        result.AddId(g_name1afa860, a_params.catalogId);
    } else if (a_params.externalId) {
        result.Add(g_name1afa870, a_params.externalId);
    }
    result.Add(g_name1afa888, TEXT_OR_EMPTY(a_params.previewToken));
    result.Add(g_name1afa898, TEXT_OR_EMPTY(a_params.itemId));
    if (a_params.annotation) {
        result.Add(g_name1afa850, a_params.annotation);
    }
    result.EndObject();
}
