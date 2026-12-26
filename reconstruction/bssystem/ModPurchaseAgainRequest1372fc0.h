// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ModPurchaseAgainRequest1372fc0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1373540: GUESS(low) STANDIN; what the request asks for
// g_path1afa448: GUESS(low); texts of the image, named by address
// a_callback, a_itemId, a_session, a_text: GUESS(low)
// AddItemId13738d0: GUESS(low) STANDIN; Function13738d0 in unmapped/support/FreeFunction_1327ae0.h, for this result type
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply1373540;  // its WebRequest has Prepare at 0x1373540

extern const char g_path1afa448[];  // external: 0x1afa448, a part of a path

// Adds a named number to the text. guess: the id of what is bought.
void AddItemId13738d0(WebRequestResult& a_text, std::uint64_t a_itemId);  // callee at 0x13738d0

// Buys a content item. guess: a second form for the same purchase.
class ModPurchaseAgainRequest1372fc0 : public WebRequest<Reply1373540>
{
public:
    ModPurchaseAgainRequest1372fc0(std::shared_ptr<Session> a_session, std::uint64_t a_itemId,
        RequestCallback<Reply1373540>&& a_callback);  // compared: 0x1372fc0
    ~ModPurchaseAgainRequest1372fc0() override;  // 00
};
