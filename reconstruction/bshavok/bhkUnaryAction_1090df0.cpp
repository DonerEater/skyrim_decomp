// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its RTTI).
// Code origin: adapted; the two steps follow the merged unmapped/support/bhkAction_10931e0.cpp and unmapped/support/bhkMouseSpringAction_1090bf0.cpp, base classes and names the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1090df0 bhkUnaryAction::MoveToWorld
// CI hash: 0x1090df0 ?MoveToWorld@bhkUnaryAction@@UEAA_NPEAVbhkWorld@@@Z
// Adapted bodies: bhkUnaryAction::MoveToWorld from bhkAction::Func41_140DEB570 of unmapped/support/bhkAction_10931e0.cpp; bhkUnaryAction::MoveBodyToWorld with AddLateBody from bhkMouseSpringAction::UpdateAction of unmapped/support/bhkMouseSpringAction_1090bf0.cpp; both merged, CC0-1.0.
// kActionMemoryContext, context, entity, body, added: GUESS(low); other names as labelled in the header
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "bhkUnaryAction_1090df0.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the action wrappers switch to.
constexpr std::uint32_t kActionMemoryContext = 0x31;

// Moves the wrapper of the action's body to a_world when it is in no world and the world takes changes. Unless the body is flagged to
// stay out, this is reported: the body should have been added before its action.
inline void bhkUnaryAction::MoveBodyToWorld(bhkWorld* a_world)
{
    AutoMemContext  context(kActionMemoryContext);
    hkpWorldObject* entity = GetEntity();
    if (entity) {
        bhkWorldObject* body = GetWrapper(entity);
        if (body && !body->GetWorld1() && !a_world->AreChangesHeldBack()) {
            body->MoveToWorld(a_world);
            if (!body->IsKeptOut()) {
                AddLateBody(body, a_world, g_warning1a85dd0, g_sourceFile1a85d70, 199);
            }
        }
    }
}

// Takes the action out of its world and adds it, after its body, to a_world; without a world it is only taken out.
// Returns true only when the action was added; nothing happens when it is already in a_world or there is no Havok action.
bool bhkUnaryAction::MoveToWorld(bhkWorld* a_world)
{
    AutoMemContext      context(kActionMemoryContext);
    hkReferencedObject* action = referencedObject;
    bool                added = false;
    if (action) {
        if (a_world) {
            if (GetWorld1() != a_world->referencedObject) {
                RemoveFromCurrentWorld();
                MoveBodyToWorld(a_world);
                a_world->AttachAction(action);
                added = true;
            }
        } else {
            RemoveFromCurrentWorld();
        }
    }
    return added;
}
