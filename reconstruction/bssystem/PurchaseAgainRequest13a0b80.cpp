// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a0b80 PurchaseAgainRequest13a0b80::PurchaseAgainRequest13a0b80
// CI hash: 0x13a0b80 ??0PurchaseAgainRequest13a0b80@@QEAA@V?$shared_ptr@VSession@@@std@@_K$$QEAU?$RequestCallback@UReply1373540@@@@@Z
// Adapted bodies: none
#include "PurchaseAgainRequest13a0b80.h"

// Sends the id of the item.
PurchaseAgainRequest13a0b80::PurchaseAgainRequest13a0b80(std::shared_ptr<Session> a_session, std::uint64_t a_itemId,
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
    AddItemId13a1220(result, a_itemId);
    result.EndObject();
}
