// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the members follow bnet::CallbackParams and bnet::HttpResponseInfo of the merged unmapped/support/Callback.h
// SPDX-License-Identifier: CC0-1.0
// 0x12f54c0 ReplyParams12f54c0::operator=(ReplyParams12f54c0&&)
// CI hash: 0x12f54c0 ??4ReplyParams12f54c0@@QEAAAEAU0@$$QEAU0@@Z
// Adapted bodies: none; the text of the response and its assignment come from the included unmapped/support/TextOrder13c1580.h, which names their source
// Names as labelled in the header.
#include "ReplyParams12f54c0.h"

// Moves the request number, the response text, the result, the HTTP reply and the service pointer; both texts of the reply are
// copied. All texts of a_other end up empty.
ReplyParams12f54c0& ReplyParams12f54c0::operator=(ReplyParams12f54c0&& a_other) noexcept = default;
