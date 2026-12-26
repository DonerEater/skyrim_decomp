// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x65d160 Function65d160
// Adapted bodies: none
#include "FreeFunction_65d160.h"

// Waits until at least one 30 Hz frame interval (33.333328 ms) has elapsed since g_lastCounter_65d160 and advances it.
void Function65d160()
{
    constexpr float kMinFrameMs = 33.333328f;

    std::uint64_t nextCounter = GetPerfCounter_65d160();
    if (static_cast<float>(nextCounter - g_lastCounter_65d160) * g_msPerTick_65d160 < kMinFrameMs) {
        float scale;
        do {
            Sleep(0);
            scale = g_msPerTick_65d160;
        } while (static_cast<float>(GetPerfCounter_65d160() - g_lastCounter_65d160) * scale < kMinFrameMs);
        nextCounter = g_lastCounter_65d160 + static_cast<std::uint64_t>(g_ticksPerMs_65d160 * kMinFrameMs);
    }
    g_lastCounter_65d160 = nextCounter;
}
