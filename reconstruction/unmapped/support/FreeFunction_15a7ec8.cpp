// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a7ec8 Function15a7ec8
// Adapted bodies: none.
#include "FreeFunction_15a7ec8.h"

// Sign-extends count to 64 bits and tail-calls Helper_15a7e5c.
void Function15a7ec8(void* a, void* b, std::int32_t count)
{
    Helper_15a7e5c(a, b, static_cast<std::int64_t>(count));
}
