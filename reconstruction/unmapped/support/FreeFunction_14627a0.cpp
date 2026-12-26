// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14627a0 Buffer14627a0::Function14627a0
// Adapted bodies: none
#include "FreeFunction_14627a0.h"

// Moves buffer state from another instance, copying inline storage when unallocated.
// noexcept: target 0x14627a0 has a terminate state in unwind data.
Buffer14627a0* Buffer14627a0::Function14627a0(Buffer14627a0&& a_other) noexcept
{
    Clear();
    TakeFrom(a_other);
    return this;
}
