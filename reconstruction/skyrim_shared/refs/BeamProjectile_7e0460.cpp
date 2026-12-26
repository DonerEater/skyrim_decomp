// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling sources through the included leaves/BSTEventSource.h and gamebryo/nimain/NiPoint3_f23b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7e0460 BeamProjectile_7e0460::AddImpact
// Adapted bodies: none.
#include "BeamProjectile_7e0460.h"

#include <math.h>

// A beam takes only its first impact: it tells its listeners, records the impact through the base class and
// shortens its range to the distance of the hit point.
ImpactData_7e0460* BeamProjectile_7e0460::AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7)
{
    ImpactData_7e0460* impact = nullptr;
    if (IsEmpty() && CheckImpactTarget_8002d0(a_ref, a_collidable, this, objectReference)) {
        BeamProjectileImpactEvent_7e0460 event;
        event.projectile = this;
        event.location = a_targetLoc;
        eventSource.SendEvent(&event);
        impact = Projectile_7e0460::AddImpact(a_ref, a_targetLoc, a_velocity, a_collidable, a_arg6, a_arg7);
        if (impact) {
            range = sqrtf((a_targetLoc - location).SqrLength());
            UpdateAfterImpact_802580(0.0f);
        }
    }
    return impact;
}
