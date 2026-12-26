// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12b2d40 Function12b2d40
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_12b2d40.h"

// Queries the handler for key under lock when enabled, scaling and clamping its value to [0, 100].
float Function12b2d40(std::uint64_t key)
{
    float result = 0.0f;
    if (g_state_12b2d40->enabled09)
    {
        LockGuard_12b2d40 guard(&g_manager_12b2d40.lock10);
        auto it = g_manager_12b2d40.map00.find(key);
        if (it != g_manager_12b2d40.map00.end() && it->second != nullptr)
        {
            float scaled = it->second->GetValue() * 100.0f;
            float clampedLow = (scaled > 0.0f) ? scaled : 0.0f;
            result = (clampedLow < 100.0f) ? clampedLow : 100.0f;
        }
        return result;
    }
    return 0.0f;
}
