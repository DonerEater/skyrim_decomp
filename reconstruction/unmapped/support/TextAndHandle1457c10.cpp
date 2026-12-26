// Source exposure: mixed (the pinned image listing; run-time type names through the included headers).
// Code origin: written from the pinned image listing; the shape follows Url13e5900 in unmapped/support/Url13e5900.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1457c10 Construct1457c10
// Adapted bodies: TextAndHandle1457c10::TextAndHandle1457c10 in the header, from Url13e5900::Url13e5900 (unmapped/support/Url13e5900.cpp).
#include "TextAndHandle1457c10.h"

// Copies an object into memory that holds none yet.
TextAndHandle1457c10* Construct1457c10(TextAndHandle1457c10* a_to, const TextAndHandle1457c10& a_from)
{
    return ::new (static_cast<void*>(a_to)) TextAndHandle1457c10(a_from);
}
