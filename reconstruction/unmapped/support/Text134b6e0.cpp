// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134b6e0 Text134b6e0::operator=
// CI hash: 0x134b6e0 ??4Text134b6e0@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: none.
#include "Text134b6e0.h"

// Move-assigns heap storage when heap-backed, or appends inline text otherwise, then clears a_other.
// noexcept: target 0x134b6e0 has a terminate state in unwind data.
Text134b6e0& Text134b6e0::operator=(Text134b6e0&& a_other) noexcept
{
    Clear();
    TakeFrom(a_other);
    return *this;
}
