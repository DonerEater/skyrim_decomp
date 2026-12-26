// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb55940 AhkpWorld_b55940::AddConstraint
// Adapted bodies: none
#include "AhkpWorld_b55940.h"

// Adds a constraint to the physics world, deferring if critical operations are locked.
ConstraintInstance_b55940* AhkpWorld_b55940::AddConstraint(ConstraintInstance_b55940* a_constraint)
{
    if (criticalOperationsLockCount != 0) {
        WorldOp_b55940 op;
        op.type = 9;
        op.constraint = a_constraint;
        QueueOperation(&op);
        return nullptr;
    }

    if (a_constraint->data->GetType() == 12) {
        ConstraintData_b55940* const data = a_constraint->data;
        if (data->atomsSize == 0) {
            RuntimeInfo_b55940 info;
            data->innerData->GetRuntimeInfo(true, info);
            data->atomsSize = static_cast<std::uint16_t>(info.sizeOfExternalRuntime);
            data->numSolverResults16 = static_cast<std::uint16_t>(info.numSolverResults);
        }
    }

    blockExecutingPendingOperations = true;
    a_constraint->Validate();
    ++lastConstraintUid;
    a_constraint->uid = lastConstraintUid;
    ConstraintInstance_b55940* const result = AddConstraintInternal(a_constraint, 1);

    if (a_constraint->GetInstanceType() == 1) {
        ConstraintOwner_b55940* const owner = a_constraint->owner;
        if (owner->world == nullptr) {
            AddAction(owner);
        }
        a_constraint->data->OnAddedToWorld();
    }

    blockExecutingPendingOperations = false;
    if (criticalOperationsLockCount == 0 && pendingOperationsCount != 0) {
        ExecutePendingOperations();
    }

    return result;
}
