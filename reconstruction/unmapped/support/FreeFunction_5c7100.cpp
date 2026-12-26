// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c7100 Function5c7100
// Adapted bodies: none
#include "FreeFunction_5c7100.h"

// Updates a telekinesis-style active effect state machine for a_self over frame step a_delta.
void Function5c7100(Effect_5c7100* a_self, float a_delta)
{
    const ActorPointer_5c7100 actor(a_self->targetHandleA0);
    if (actor) {
        if (a_self->stateA4 == 0u) {
            if (a_self->CheckReady_5c7790()) {
                a_self->stateA4 = 1u;
            } else {
                if (a_self->flagA9) {
                    g_player_5c7100->DestroySprings_754110();
                    a_self->flagA9 = false;
                }
                a_self->Dispel_5bb3b0(false);
            }
        } else {
            const float minVal = g_minVal_5c7100;
            if (a_self->stateA4 == 1u) {
                const float cur = g_player_5c7100->field8E0;
                if (!(cur - g_rate_5c7100 * a_delta >= minVal)) {
                    a_self->stateA4 = 2u;
                }
            }
            g_player_5c7100->field8E0 = minVal;
            if (!a_self->flagA8) {
                g_player_5c7100->Start_753580();
            }
            a_self->flagA8 = false;
            a_self->UpdateBase1_5bd8f0(a_delta);
        }
    }
    a_self->UpdateBase2_5e73c0(a_delta);
}
