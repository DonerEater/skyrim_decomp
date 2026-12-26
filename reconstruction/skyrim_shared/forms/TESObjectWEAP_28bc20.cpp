// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included headers; the Fallout 4 symbol file name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x28bc20 TESObjectWEAP_28bc20::SetNumProjectiles
// Adapted bodies: none.
#include "TESObjectWEAP_28bc20.h"

// Stores the projectile count in the ranged data. The data is made only when the count differs from the default,
// and it is left uninitialised apart from the count.
void TESObjectWEAP_28bc20::SetNumProjectiles(std::uint8_t a_count)
{
    if (a_count != g_defaultNumProjectiles && !rangedData) {
        rangedData = static_cast<RangedData*>(MemoryManager::Instance().Allocate(sizeof(RangedData), 0, false));
    }
    if (rangedData) {
        rangedData->numProjectiles = static_cast<std::int8_t>(a_count);
    }
}
