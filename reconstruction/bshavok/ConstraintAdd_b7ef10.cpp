// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7ef10 ConstraintAdd_b7ef10::AddConstraint
// Adapted bodies: none
#include "ConstraintAdd_b7ef10.h"

// Attaches this constraint to the appropriate simulation island and notifies its listener.
void ConstraintAdd_b7ef10::AddConstraint()
{
    Entity_b7ef10* a = entityA->GetOwner();
    Entity_b7ef10* b = entityB->GetOwner();
    Island_b7ef10* islandA = a->island;
    Island_b7ef10* islandB = b->island;
    Island_b7ef10* target;
    if (islandA == islandB) {
        islandA->splitCheck = 1;
        target = islandA;
    } else if (a->motionType == 5) {
        target = islandB;
    } else if (b->motionType == 5) {
        target = islandA;
    } else {
        target = MergeIslands(islandA, islandB);
        islandA->splitCheck = 1;
        b->island->splitCheck = 1;
    }
    List_b7ef10* list = (flags12 == 2) ? &target->list98 : &target->list78;
    Listener_b7ef10* cb = listener;
    AddToIsland_b7ef10(list, this, target->world->unkD8, target);
    cb->OnAdded();
}
