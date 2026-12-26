// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing before f4blk_140ec0000_0_f2.cpp:158 was read; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x761490 PlayerCharacter::UpdateControllerSprint
// Adapted bodies: none
#include "Actor_761490.h"

// Starts or stops the sprint of the player's mount when what the player wants and the mount can do has changed.
void PlayerCharacter::UpdateControllerSprint()
{
    NiPointer<Actor> mount;
    if (Function6d3890(mount)) {
        bool wasSprinting = mount->HasSyncSprint();
        PlayerControls* controls = g_playerControls31a5698;

        bool sprints = mount->DoGetMoveModeBits(ActorState::kSprinting);
        bool runs = mount->IsRunning();
        bool blocks = mount->IsBlocking();
        bool isMoving = sprints || runs || blocks;
        bool isBusy = mount->Function674890();
        bool isOverEncumbered = mount->IsOverEncumbered();
        bool attackAllowsSprint = HasSyncSprint() || !mount->IsAttacking();
        bool movesForward = controls->data.prevMoveVec.y > 0.0f;
        bool movesStraight = std::fabsf(controls->data.prevMoveVec.x) < g_sprintStopThreshold20b82d8.data.f;
        bool hasStamina = mount->GetActorValue(ActorValue::kStamina) > 0.0f;

        bool isSprintingNow = playerFlags.isSprinting && isMoving && !isBusy && !isOverEncumbered && attackAllowsSprint && movesForward && movesStraight && hasStamina;
        if (!isSprintingNow) {
            playerFlags.isSprinting = false;
        }
        if (wasSprinting != isSprintingNow) {
            g_playerControls31a5698->DoAction(isSprintingNow ? kActionSprintStart : kActionSprintStop, ActionInput::kTry);
        }
    }
}
