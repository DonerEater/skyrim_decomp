// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1372c80 CatalogModPurchaseRequest1372c80::CatalogModPurchaseRequest1372c80
// CI hash: 0x1372c80 ??0CatalogModPurchaseRequest1372c80@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUCatalogPurchase13a0860@@$$QEAU?$RequestCallback@UReply1373540@@@@@Z
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "CatalogModPurchaseRequest1372c80.h"

// Writes what the caller gives as JSON.
CatalogModPurchaseRequest1372c80::CatalogModPurchaseRequest1372c80(std::shared_ptr<Session> a_session,
        const CatalogPurchase13a0860& a_params, RequestCallback<Reply1373540>&& a_callback) :
    WebRequest<Reply1373540>(kServiceMods, g_path1afa448, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    DoNothing13d4070();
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
    GetGameState12fc810()->GetUnk1C5();  // the answer is not used
    result.EndObject();
}
