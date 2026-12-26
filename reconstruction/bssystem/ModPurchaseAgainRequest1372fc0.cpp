// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1372fc0 ModPurchaseAgainRequest1372fc0::ModPurchaseAgainRequest1372fc0
// CI hash: 0x1372fc0 ??0ModPurchaseAgainRequest1372fc0@@QEAA@V?$shared_ptr@VSession@@@std@@_K$$QEAU?$RequestCallback@UReply1373540@@@@@Z
// Adapted bodies: none
#include "ModPurchaseAgainRequest1372fc0.h"

// Sends the id of the item.
ModPurchaseAgainRequest1372fc0::ModPurchaseAgainRequest1372fc0(std::shared_ptr<Session> a_session, std::uint64_t a_itemId,
        RequestCallback<Reply1373540>&& a_callback) :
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
    AddItemId13738d0(result, a_itemId);
    GetGameState12fc810()->GetUnk1C5();  // the answer is not used
    result.EndObject();
}
