// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x817fa0 CombatGroupDetectionListener_817fa0::Function817fa0
// Adapted bodies: none.
#include "CombatGroupDetectionListener_817fa0.h"

// Resolves both handles of the event and passes them to the group when all parts are present.
std::uint32_t CombatGroupDetectionListener_817fa0::Function817fa0(const Event817fa0& event)
{
    std::uint32_t result = 0;
    if (group) {
        const RefHandle817fa0 sourceHandle = event.sourceHandle;
        const RefLookup817fa0 source(sourceHandle);
        const RefHandle817fa0 targetHandle = event.targetHandle;
        const RefLookup817fa0 target(targetHandle);
        if (source && target && event.data) {
            result = group->Update_819ef0(source.get(), target.get(), event.data);
        }
    }
    return result;
}
