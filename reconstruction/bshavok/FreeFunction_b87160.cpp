// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb87160 SetSurfaceVelocity_b87160
// Adapted bodies: none
#include "FreeFunction_b87160.h"

// Sets or creates a moving-surface velocity modifier on the contact constraint, negating for the second body.
void SetSurfaceVelocity_b87160(ContactMgr_b87160* a_contactMgr, void* a_body, ConstraintOwner_b87160& a_owner, const Vec4_b87160& a_velocity)
{
    ConstraintInstance_b87160* constraint = a_contactMgr->GetConstraint();
    if (constraint != nullptr) {
        a_owner.CheckAccessRW();
        MonitorStream_b87160::AddEvent(gTimerBegin_b87160);

        Vec4_b87160 vel = a_velocity;
        if (constraint->entityB == a_body) {
            vel.quad = _mm_xor_ps(vel.quad, gSignMask_b87160);  // negate all four velocity components
        }

        ModifierAtom_b87160* atom = constraint->FindModifier(0x1D);
        if (atom != nullptr) {
            static_cast<MovingSurfaceAtom_b87160*>(atom)->velocity = vel;
        } else {
            auto* created = new MovingSurfaceAtom_b87160();
            created->velocity = vel;
            constraint->AddModifier(a_owner, created);
        }

        MonitorStream_b87160::AddEvent(gTimerEnd_b87160);
    }
}
