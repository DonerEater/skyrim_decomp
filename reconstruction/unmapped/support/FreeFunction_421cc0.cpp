// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x421cc0 Function421cc0
// CI hash: 0x421cc0 ?Function421cc0@@YAMHH_N@Z
// Adapted bodies: none
#include "FreeFunction_421cc0.h"

namespace
{
    constexpr std::int32_t kHealthActorValue = 24;
}

// Returns the difficulty damage multiplier for health (actor value 24), or 1.0f otherwise.
float Function421cc0(std::int32_t a_difficulty, std::int32_t a_actorValue, bool a_byPC)
{
    if (a_actorValue == kHealthActorValue)
    {
        if (a_byPC)
        {
            return gDifficultyMultByPC[a_difficulty]->value;
        }
        return gDifficultyMultToPC[a_difficulty]->value;
    }
    return 1.0f;
}
