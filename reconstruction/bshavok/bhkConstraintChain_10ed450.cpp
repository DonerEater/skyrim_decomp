// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its RTTI).
// Code origin: adapted; WorldLock follows the merged bshavok/bhkRigidBody.h, the loop body the sister function in bshavok/bhkConstraint_1091f80.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ed450 bhkConstraintChain::Slot37
// CI hash: 0x10ed450 ?Slot37@bhkConstraintChain@@UEAA_NPEAVbhkWorld@@_N@Z
// Adapted bodies: WorldLock::WorldLock and WorldLock::~WorldLock from the merged bshavok/bhkRigidBody.h (MIT)
// context, replaced, lock, chain, entity, body: GUESS(low); other names as labelled in the header
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "bhkConstraintChain_10ed450.h"

#include "../bscore/AutoMemContext.h"

// Prepares every body of the chain for a_world, with that world locked for writing; the sister of slot 0x36 for one body.
// To attach: for a body without a wrapper slot 0x33 gets the world's own body, and the function returns true. A wrapped body that is in no
// world takes the collision group of the first one. Every wrapped body is then moved to a_world when the world takes changes; when that
// leaves it in no world and it is not flagged to stay out, this is reported.
// To detach: for each entry that is the world's own body slot 0x33 gets null. Returns false in all other cases.
bool bhkConstraintChain::Slot37(bhkWorld* a_world, bool a_attach)
{
    AutoMemContext context(kConstraintMemoryContext);
    bool           replaced = false;
    WorldLock      lock(a_world, WorldLockMode::kWrite);

    const hkpConstraintChainInstance* chain = static_cast<const hkpConstraintChainInstance*>(referencedObject);
    for (int i = 0; i < chain->chainedEntities._size; ++i) {
        hkpWorldObject* entity = chain->chainedEntities._data[i];
        if (a_attach) {
            bhkWorldObject* body = GetWrapper(entity);
            if (body) {
                if (!body->IsInWorld()) {
                    CopyCollisionGroup(entity, GetEntityA());
                }
                // NOTE: original uses a_world without a null check, although the lock above allows for null
                if (!a_world->AreChangesHeldBack()) {
                    body->MoveToWorld(a_world);
                    if (!body->GetWorld1() && !body->IsKeptOut()) {
                        AddLateBody(body, a_world, g_warning1a861a0, g_sourceFile1a973c0, 372);
                    }
                }
            } else {
                replaced = true;
                Slot33(a_world->Function104b6d0());
            }
        } else if (entity == a_world->Function104b6d0()) {
            Slot33(nullptr);
        }
    }
    return replaced;
}
