// Source exposure: mixed (community declarations; the pinned image listing; two sibling bodies the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names and names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7f4e80 ArrowProjectile_7f4e80::UpdateImpact
// Adapted bodies: none known. The origin check reports TestBit as similar to the two sibling helpers named in the header; those files were not opened while drafting and nothing was adapted from them.
#include "ArrowProjectile_7f4e80.h"

// In the hit states, report an actor hit when the hit target resolves to an actor; in the stuck
// state, update it; then finish in the stuck or done state when kept alive or the save-load flags allow it.
void ArrowProjectile_7f4e80::UpdateImpact()
{
    if (state == 4 || state == 3) {
        HitTarget_7f4e80* target = hitTarget;
        if (state == 4) {
            target = link ? link->target : nullptr;
        }
        if (target) {
            const RefPtr_7f4e80 ref(target->handle);
            Refr_7f4e80* refr = ref.get();
            if (refr && refr->AsActor()) {
                OnActorHit_7f3080();
            }
        }
    }
    if (state == 4) {
        UpdateStuck_7f43a0();
    }
    if ((state == 4 || state == 2) && (keepAlive || TestBit(g_saveLoadGame_3223e18->flags, 1))) {
        Finish_7f4c80(false);
    }
}
