// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// AnnotatedPurchaseRequest13a0d40: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1373540: GUESS(low) STANDIN; what the request asks for
// g_name1afa850, g_path1b017b0: GUESS(low); texts of the image, named by address
// a_annotation, a_callback, a_itemId, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "PurchaseAgainRequest13a0b80.h"
#include "WebRequest_1353b50.h"

struct Reply1373540;  // its WebRequest has Prepare at 0x1373540

extern const char g_name1afa850[];  // external: 0x1afa850, the name of a value
extern const char g_path1b017b0[];  // external: 0x1b017b0, a part of a path

// Buys something from the store, with a note.
class AnnotatedPurchaseRequest13a0d40 : public WebRequest<Reply1373540>
{
public:
    AnnotatedPurchaseRequest13a0d40(std::shared_ptr<Session> a_session, std::uint64_t a_itemId, const char* a_annotation,
        RequestCallback<Reply1373540>&& a_callback);  // compared: 0x13a0d40
    ~AnnotatedPurchaseRequest13a0d40() override;  // 00
};
