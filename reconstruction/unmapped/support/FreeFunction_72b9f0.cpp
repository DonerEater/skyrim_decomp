// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared header skyrim_shared/refs/BSPointerHandleLookup.h.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x72b9f0 Function72b9f0
#include "FreeFunction_72b9f0.h"

#include <cfloat>

// Counts the timer down unless the referenced object blocks it, and expires the target once it runs out.
void Function72b9f0(Owner72b9f0* a_self, Target72b9f0* a_target, float a_delta)
{
    if (a_self->data && !(a_self->data->timer <= 0.0f)) {
        NiPointer<Ref72b9f0> ref;
        if (!GetRef_72b9f0(a_target, ref) || !(ref->flags & 0x1C0000)) {
            a_self->data->timer -= a_delta;
        }
        if (a_self->data->timer <= 0.0f) {
            a_self->data->timer = -FLT_MAX;
            Expire_72b9f0(a_target, 0);
        }
    }
}
