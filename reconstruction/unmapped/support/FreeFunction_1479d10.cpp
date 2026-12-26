// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1479d10 InlineText_1479d10::operator=
// CI hash: 0x1479d10 ??4InlineText_1479d10@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: none.
#include "FreeFunction_1479d10.h"

// Move-assigns an inline-or-heap text buffer and resets the source buffer to empty.
// noexcept: target exception data has a terminate state covering these calls.
InlineText_1479d10& InlineText_1479d10::operator=(InlineText_1479d10&& src) noexcept
{
    Clear();
    TakeFrom(src);
    return *this;
}
