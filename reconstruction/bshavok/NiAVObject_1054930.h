// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetLayerAndSyncVisitor, layer, syncOnUpdate: GUESS(low)
// kSyncOnUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a flag of bhkNiCollisionObject there
// Adapted bodies: none
#pragma once

#include "NiAVObject_1054aa0.h"

// Moves the rigid body of each scene object to another collision layer and switches the sync flag of its collision object.
struct SetLayerAndSyncVisitor
{
    static constexpr std::uint16_t kSyncOnUpdate = 1 << 7;

    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        if (bhkCollisionObject* collision = CastToCollisionObject(a_object->collisionObject)) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                CFilter filter = body->GetCollisionFilter();
                if (layer != 0) {
                    filter = WithLayer(filter, layer);
                }
                body->SetCollisionFilter(filter);
            }
            if (bhkNiCollisionObject* niCollision = collision->AsBhkNiCollisionObject()) {
                if (syncOnUpdate) {
                    niCollision->flags |= kSyncOnUpdate;
                } else {
                    niCollision->flags &= ~kSyncOnUpdate;
                }
            }
        }
        return BSVisitControl::kContinue;
    }

    std::uint32_t layer;         // 00
    bool          syncOnUpdate;  // 04
};
