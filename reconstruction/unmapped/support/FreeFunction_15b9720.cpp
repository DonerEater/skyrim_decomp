// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15b9720 Function15b9720
// Adapted bodies: none
#include "FreeFunction_15b9720.h"

// Sets the limit, which cannot go above the maximum.
void Function15b9720(std::uint32_t a_limit)
{
    g_limit20da548 = a_limit < kMaximum ? a_limit : kMaximum;
}
