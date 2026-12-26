// Source exposure: mixed (the pinned image listing; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; shared pointer handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x81f830 Function81f830
// Adapted bodies: none
#include "FreeFunction_81f830.h"

// Refreshes the combat group and sums positive member threats relative to a_target, or returns cached totalThreatC8 when a_target is null.
float Function81f830(CombatGroup_81f830* a_self, const Actor_81f830* a_target)
{
    UpdateGroup_81f830(a_self);
    if (a_target == nullptr) {
        return a_self->totalThreatC8;
    }

    float sum = 0.0f;
    const std::uint32_t count = a_self->count;
    for (std::uint32_t i = 0; i < count; ++i) {
        const CombatEntry_81f830* const entry = &a_self->entries[i];
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81f830>> actor(entry->handle);
        if (!actor) {
            continue;
        }
        Controller_81f830* const ctrl = actor->controller160;
        if (a_target == actor.get()) {
            const float threat = (ctrl != nullptr) ? ctrl->info08->threat74 : entry->threat08;
            if (threat > 0.0f) {
                sum += threat;
            }
        } else if (ctrl == nullptr || !IsControllerInactive_81f830(ctrl)) {
            const float threat = entry->threat08;
            if (threat > 0.0f) {
                sum += threat;
            }
        }
    }

    return sum;
}
