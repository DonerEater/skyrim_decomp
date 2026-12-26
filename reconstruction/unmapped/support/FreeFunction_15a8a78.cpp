// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a8a78 Function15a8a78
// Adapted bodies: none.
#include "FreeFunction_15a8a78.h"

// Sign-extends the fourth argument to 64 bits and tail-calls Helper_15a8a04.
std::int64_t Function15a8a78(std::int64_t a_0, std::int64_t a_1, std::int64_t a_2,
    std::int32_t a_3)
{
    return Helper_15a8a04(a_0, a_1, a_2, static_cast<std::int64_t>(a_3));
}
