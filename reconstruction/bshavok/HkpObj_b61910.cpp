// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb61910 HkpObj_b61910::TransferConstraints
// Adapted bodies: none
#include "HkpObj_b61910.h"

// Migrates matching constraints from a source list or neighboring island into this list.
void HkpObj_b61910::TransferConstraints(Entity_b61910* entity, ConstraintList_b61910* sourceList, std::int32_t motionType)
{
    ConstraintArray_b61910* constraints = GetConstraints_b61910(&entity->collidable);
    for (std::int32_t i = 0; i < constraints->size; ++i) {
        ConstraintEntry_b61910* entries = constraints->data;
        Constraint_b61910* constraint = entries[i].constraint;
        if (constraint->type != targetType) {
            continue;
        }
        Collidable_b61910* other = entries[i].other;
        auto* otherEntity = reinterpret_cast<Entity_b61910*>(
            reinterpret_cast<std::uintptr_t>(other) + static_cast<std::ptrdiff_t>(other->ownerDelta));
        if (otherEntity->motionType == 5) {
            RemoveConstraint_b61910(sourceList, constraint);
            AddConstraint_b61910(this, constraint);
        } else if (motionType == 5) {
            if (GetOwnerIsland_b61910(constraint, entity->island, otherEntity->island) == entity->island) {
                Constraint_b61910* entryConstraint = entries[i].constraint;
                Island_b61910* otherIsland = otherEntity->island;
                if (entryConstraint->type == 2) {
                    RemoveConstraint_b61910(&otherIsland->list98, entryConstraint);
                } else {
                    RemoveConstraint_b61910(&otherIsland->list78, entryConstraint);
                }
                AddConstraint_b61910(this, constraint);
            }
        }
    }
}
