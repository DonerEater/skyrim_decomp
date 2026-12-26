// Source exposure: mixed (the CrashLogger map, whose name for the function was not taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1189c30 Renderer1189c30::Function1189c30
// CI hash: 0x1189c30 ?Function1189c30@Renderer1189c30@@UEAAXXZ
// Adapted bodies: none.
#include "Renderer1189c30_1189c30.h"

// Unlocks the constants, sets them to white for the mode, and makes the resource the current one.
void Renderer1189c30::Function1189c30()
{
    if (!active) {
        return;
    }
    const std::uint32_t oldMode = mode;
    locked = false;
    flags = 0;
    if (unk490) {
        const float        white[4] = {1.0f, 1.0f, 1.0f, 1.0f};
        const std::int32_t known = oldMode < 0xF ? static_cast<std::int32_t>(oldMode) : 0;
        context->SetConstants(buffers[g_bufferOfMode1aafc58[known]], white, 0xFFFFFFFF);
    }
    current = resource;
    context->SetResource(resource, 0);
}
