// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1378cc0 ReplyInfo1378cc0::operator=
// CI hash: 0x1378cc0 ??4ReplyInfo1378cc0@@QEAAAEAU0@$$QEAU0@@Z
// Adapted bodies: none.
#include "FreeFunction_1378cc0.h"

#include <utility>

// Move-assigns status codes and both response text buffers without throwing.
ReplyInfo1378cc0& ReplyInfo1378cc0::operator=(ReplyInfo1378cc0&& a_other) noexcept = default;
