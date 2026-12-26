// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Actor::Jump from the sibling line below; the inline bodies named in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f5.cpp:159
// 0x675110 Actor::Jump
#include "Actor_675110.h"

// Makes the actor jump when its jump action is allowed: the player's through the controls, anybody else's by
// running the action. The height follows the actor's scale.
void Actor::Jump()
{
    bhkCharacterController* controller = currentProcess ? currentProcess->GetCharacterController_14067BDF0() : nullptr;
    NiPointer<Actor>        jumper;
    if (controller && GetControllingActor(jumper) && !TestBit(jumper->boolFlags, kGettingOnOffMountBit)) {
        bool canJump;
        if (jumper.get() == g_actor31df300) {
            canJump = g_playerControls31a5698->DoAction(kActionJump, ActionInput::ACTIONPRIORITY_2);
            if (!canJump && controller->GetState() == kSwimming) {
                canJump = true;
            }
        } else {
            BGSAction*    action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionJump));
            TESActionData actionData(ActionInput::ACTIONPRIORITY_2, jumper.get(), action, nullptr);
            canJump = actionData.Process();
        }
        if (!g_setting20b6890.data.b && canJump && jumper.get() == this) {
            const float baseHeight = g_setting20a8958.data.f;
            float       height = GetScale() * baseHeight;
            if (controller->GetState() == kSwimming) {
                height *= g_setting20a8970.data.f;
            }
            controller->Jump(height);
        }
    }
}
