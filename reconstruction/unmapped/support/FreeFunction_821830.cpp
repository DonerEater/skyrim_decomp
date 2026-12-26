// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x821830 Function821830
#include "FreeFunction_821830.h"

// Resets the three counters of a combat group and counts its members again.
void Function821830(CombatGroup821830* a_group)
{
    a_group->counts.active = 0;
    a_group->counts.checked = 0;
    a_group->counts.unchecked = 0;
    const std::uint32_t count = a_group->members.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        const BSPointerHandle<Actor821830>                                        handle = a_group->members.data[i].handle;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor821830>> actor(handle);
        if (!actor) {
            continue;
        }
        CombatController821830* controller = actor->combatController;
        if (controller) {
            if (!controller->state->stopped) {
                ++a_group->counts.active;
            }
            if (CheckController821830(controller) && CheckState821830(controller->state)) {
                ++a_group->counts.checked;
            } else {
                ++a_group->counts.unchecked;
            }
        }
    }
}
