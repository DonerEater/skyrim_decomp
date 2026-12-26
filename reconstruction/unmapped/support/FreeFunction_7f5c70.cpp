// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0x7f5c70 Function7f5c70
// Adapted bodies: none
#include "FreeFunction_7f5c70.h"

// Updates the active flag, node visibility, shadow scene light fade, and
// countdown timers for a_self.
void Function7f5c70(Owner_7f5c70* a_self, float a_dt, void* a_param)
{
    if (!a_self->node10) {
        return;
    }

    UpdateBase_7f5c70(a_self, a_param);

    const std::uint32_t flags = a_self->node10->flagsF4;
    a_self->node10->flagsF4 = !a_self->active00 ? (flags | 1u) : (flags & ~1u);

    if (a_self->active00 && !a_self->applied01) {
        EnableNode_7f5c70(a_self->node10->GetSubNode());
        a_self->applied01 = true;
    }
    if (!a_self->active00 && a_self->applied01) {
        DisableNode_7f5c70(a_self->node10->GetSubNode());
        a_self->applied01 = false;
    }

    if (a_self->useLight02 && a_self->light20) {
        if (a_self->active00 && !g_shadowScene_7f5c70->FindLight(a_self->light20)) {
            g_shadowScene_7f5c70->AddLight(a_self->light20, true);
        }
        a_self->light20->fade134 = a_self->active00 ? 1.0f : 0.0f;
    }

    if (g_modeHolder_7f5c70->mode20 == 4 && g_timeMult_7f5c70 > 0.0f) {
        a_dt /= g_timeMult_7f5c70;
    }

    a_self->timer04 -= a_dt;
    if (a_self->active00) {
        a_self->duration08 -= a_dt;
        if (a_self->duration08 > 0.0f) {
            return;
        }
        a_self->duration08 = a_self->config28->defaultDurationC0;
        a_self->timer04 = 0.1f;
        a_self->active00 = false;
        a_self->useLight02 = true;
    }
}
