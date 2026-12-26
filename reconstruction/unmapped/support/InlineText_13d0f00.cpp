// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d0f00 InlineText_13d0f00::Function13d0f00
// Adapted bodies: none.
#include "InlineText_13d0f00.h"

// Clears this buffer and takes over the heap block or inline text of a_other.
// noexcept: target 0x13d0f00 has a terminate state in unwind data.
InlineText_13d0f00& InlineText_13d0f00::Function13d0f00(InlineText_13d0f00&& a_other) noexcept
{
    Clear();
    TakeFrom(a_other);
    return *this;
}
