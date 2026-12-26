// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e4910 Function15e4910
// Adapted bodies: none
#include "FreeFunction_15e4910.h"

// Forwards the callback and parameters when the global flag is enabled.
void Function15e4910(std::uint32_t a1, std::function<void()> a2, std::uint32_t a3, void* a4)
{
    if (!g_unk369aca2) {
        return;
    }

    Function12a020(a1, a2, a3, a4);
}
