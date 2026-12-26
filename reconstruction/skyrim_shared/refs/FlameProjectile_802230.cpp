// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the included skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x802230 FlameProjectile_802230::UpdateTarget
// Adapted bodies: none.
#include "FlameProjectile_802230.h"

// guess: an actor that is knocked down, or for which the second check holds, is skipped.
void FlameProjectile_802230::UpdateTarget()
{
    if (!unk188) {
        return;
    }
    const BSPointerHandle<Ref_802230> handle = target;
    RefPointer_802230 ref(handle);
    if (ref) {
        Actor_802230* const actor = ref->formType == Actor_802230::kActorType ? static_cast<Actor_802230*>(ref.get()) : nullptr;
        if (!ref->Query153(false)) {
            if (!actor || (!actor->IsKnockedDown() && !actor->Check_6c8a60())) {
                ref->Apply_7f6360(this);
            }
        }
    }
}
