// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba5750 HkpCollidableCollidableFilter_ba5750::IsCollisionEnabled
// Adapted bodies: none
#include "HkpCollidableCollidableFilter_ba5750.h"

// Determines if two collidables can collide, rejecting pairs joined by an active non-breakable constraint.
Bool_ba5750 HkpCollidableCollidableFilter_ba5750::IsCollisionEnabled(const Collidable_ba5750& a_colA, const Collidable_ba5750& a_colB) const
{
    Entity_ba5750* entA = GetEntity_ba5750(&a_colA);
    Entity_ba5750* entB = GetEntity_ba5750(&a_colB);

    if (subFilter40 != nullptr && subFilter40->IsCollisionEnabled(a_colA, a_colB).value == 0) {
        return Bool_ba5750(0);
    }

    if (entA == nullptr || entB == nullptr) {
        return Bool_ba5750(1);
    }

    const std::int32_t numB = entB->GetNumConstraints();
    const std::int32_t numA = entA->GetNumConstraints();
    const bool swap = (numA > numB);
    Entity_ba5750* const first = swap ? entB : entA;
    Entity_ba5750* const second = swap ? entA : entB;

    const std::int32_t count = first->GetNumConstraints();
    for (std::int32_t i = 0; i < count; ++i) {
        Constraint_ba5750* const c = first->GetConstraint(i);
        if (c != nullptr) {
            if (c->data18->GetType() != 11) {
                if (c->entityA28 == second || c->entityB30 == second) {
                    return Bool_ba5750(0);
                }
            }
        }
    }

    return Bool_ba5750(1);
}
