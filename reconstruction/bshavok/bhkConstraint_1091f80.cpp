// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing; the shared steps come from the included bshavok/bhkUnaryAction_1090df0.h, slot names from the merged bshavok/bhkConstraint_10917a0.h and bshavok/bhkGroupConstraint_10b7270.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1091f80 bhkConstraint::Slot36
// CI hash: 0x1091f80 ?Slot36@bhkConstraint@@UEAA_NPEAVbhkWorld@@_N@Z
// Adapted bodies: none here; the late-body warning is AddLateBody of bshavok/bhkUnaryAction_1090df0.h, disclosed there
// context, replaced, entity, body, sameWorld: GUESS(low); other names as labelled in the header
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "bhkConstraint_1091f80.h"

#include "../bscore/AutoMemContext.h"

// Prepares the second body of the constraint for a_world.
// To attach: a body without a wrapper is replaced by the world's own body, and the function returns true. A wrapped body that is in no world
// takes the collision group of the first one. A wrapped body that is not in a_world, whether in another world or in none, is then moved
// there when the world takes changes; when that leaves it in no world and it is not flagged to stay out, this is reported.
// To detach: a constraint to the world's own body loses that body. Returns false in all other cases.
bool bhkConstraint::Slot36(bhkWorld* a_world, bool a_attach)
{
    AutoMemContext  context(kConstraintMemoryContext);
    bool            replaced = false;
    hkpWorldObject* entity = GetEntityB();
    if (a_attach) {
        bhkWorldObject* body = GetWrapper(entity);
        if (body) {
            if (!body->IsInWorld()) {
                CopyCollisionGroup(entity, GetEntityA());
            }
            // NOTE: original uses a_world without a null check
            const bool sameWorld = body->GetWorld1() == a_world->GetWorld1();
            if (!a_world->AreChangesHeldBack() && !sameWorld) {
                body->MoveToWorld(a_world);
                if (!body->GetWorld1() && !body->IsKeptOut()) {
                    AddLateBody(body, a_world, g_warning1a861a0, g_sourceFile1a86140, 750);
                }
            }
        } else {
            replaced = true;
            Slot33(a_world->Function104b6d0());
        }
    } else if (entity == a_world->Function104b6d0()) {
        Slot33(nullptr);
    }
    return replaced;
}
