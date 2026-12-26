// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class follows ReplyParams1470120 of unmapped/support/ReplyParams1470120.h of the open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); the parameters come from the included merged Callback.h; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12d15b0 ReplyParams12d15b0::ReplyParams12d15b0(ReplyParams12d15b0&&)
// Adapted bodies: the defaulted move, from ReplyParams1470120 of pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "ReplyParams12d15b0.h"

// Moves the request number, the response text, the result, the HTTP reply and the service pointer.
ReplyParams12d15b0::ReplyParams12d15b0(ReplyParams12d15b0&& a_other) noexcept = default;
