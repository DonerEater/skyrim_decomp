// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetLayerAndGroupVisitor, layer, group: GUESS(low)
// Adapted bodies: none
#pragma once

#include "NiAVObject_1054aa0.h"

// Changes the collision layer and the collision group of the rigid body of each scene object; zero keeps the old value.
struct SetLayerAndGroupVisitor
{
    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        if (bhkCollisionObject* collision = CastToCollisionObject(a_object->collisionObject)) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                CFilter filter = body->GetCollisionFilter();
                if (layer != 0) {
                    filter = WithLayer(filter, layer);
                }
                if (group != 0) {
                    filter.filter = (group << 16) | (filter.filter & 0xFFFF);
                }
                body->SetCollisionFilter(filter);
            }
        }
        return BSVisitControl::kContinue;
    }

    std::uint32_t layer;  // 00
    std::uint32_t group;  // 04
};
