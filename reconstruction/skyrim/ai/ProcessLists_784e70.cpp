// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and body, through merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x784e70 ProcessLists_784e70::UpdateEffects
// Adapted bodies: the lock in the header, from CommonLibSSE-NG (MIT); UpdateEffects itself is original.
#include "ProcessLists_784e70.h"

// Advances the temporary and the magic effects; a list whose lock is busy waits for the next update.
void ProcessLists_784e70::UpdateEffects(float a_delta)
{
    const EffectUpdate_784e70 update = { a_delta };
    if (globalEffectsLock.TryLock()) {
        globalTempEffects.Update_78a070(update);
        globalEffectsLock.Unlock();
    }
    if (magicEffectsLock.TryLock()) {
        g_updatingMagicEffects_3211920 = true;
        magicEffects.Update_78a070(update);
        magicEffectsLock.Unlock();
        g_updatingMagicEffects_3211920 = false;
    }
}
