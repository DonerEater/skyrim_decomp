// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CommonLibSSE-NG declarations through the shared header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x802f40 ArrowProjectile_802f40::NotifyShooter
// Adapted bodies: none.
#include "ArrowProjectile_802f40.h"

// guess: when the shooter is an actor that accepts the target, and passes the second check if the flag asks for it.
void ArrowProjectile_802f40::NotifyShooter(Target_802f40* target)
{
    const ShooterPtr_802f40 shooter(GetShooterHandle());
    Actor_802f40* actor = shooter ? shooter->AsActor() : nullptr;
    if (actor && actor->AcceptsTarget(target) &&
        (!ChecksShooter() || actor->Slot227())) {
        actor->Helper_6cd2f0(target, this, false);
    }
}
