// Source exposure: mixed (the pinned image listing; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; shared pointer handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x81cbc0 Function81cbc0
// Adapted bodies: none
#include "FreeFunction_81cbc0.h"

// Computes the mean current-to-base health ratio across all resolved actors in the combat group.
float Function81cbc0(CombatGroup_81cbc0* a_self)
{
    float totalRatio = 0.0f;
    std::uint32_t resolvedCount = 0;

    for (std::uint32_t i = 0; i < a_self->count; ++i) {
        const CombatEntry_81cbc0* const data = a_self->GetEntries();
        const BSPointerHandle<Actor_81cbc0> handle = data[i].handle;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81cbc0>> actor(handle);
        if (actor) {
            const float current = actor->GetActorValue(0x18U);
            const float base = actor->GetBaseActorValue(0x18U);
            totalRatio += current / base;
            ++resolvedCount;
        }
    }

    return totalRatio / static_cast<float>(resolvedCount);
}
