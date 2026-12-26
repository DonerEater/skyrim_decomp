// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x638900 Function638900
#include "FreeFunction_638900.h"

// Destroy the holder: free the stored values, then destroy the three tables.
// noexcept: target exception data has a terminate state covering these calls.
void Function638900(Holder_638900* holder) noexcept
{
    holder->~Holder_638900();
}
