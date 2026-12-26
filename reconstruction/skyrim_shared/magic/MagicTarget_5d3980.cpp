// Source exposure: mixed (the pinned image listing; community declarations; list helper bodies read from the fnv_decomp sibling).
// Code origin: from the pinned image listing; the list template comes from forms/TESFaction_3b5830.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d3980 MagicTarget::Function5d3980
// CI hash: 0x5d3980 ?Function5d3980@MagicTarget@@QEAAXPEAVActiveEffect@@_N@Z
// Adapted bodies: none
#include "MagicTarget_5d3980.h"

// Without a_now the effect is only marked for removal. Otherwise it leaves the target's list, the target and the
// effect are told, and the effect goes to the task queue, presumably to be released there.
void MagicTarget::Function5d3980(ActiveEffect* a_effect, bool a_now)
{
    if (!a_now) {
        a_effect->flags |= ActiveEffect::kRemovalPending;
        return;
    }
    GetActiveEffectList()->Remove(a_effect);
    EffectRemoved(a_effect);
    a_effect->OnRemove();
    g_taskQueue3242650->Function668f70(a_effect);
}
