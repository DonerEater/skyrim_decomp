// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x790b40 ActorMover::Function790b40
// CI hash: 0x790b40 ?Function790b40@ActorMover@@QEAAXXZ
// Adapted bodies: none
#include "ActorMover_790b40.h"

// Gives the movement interface of the actor's controller an empty target.
void ActorMover::Function790b40()
{
    const BSTSmartPointer<MovementControllerNPC> controller = actor->Function6a51b0();
    if (controller) {
        MovementInterface790b40* const target = static_cast<MovementInterface790b40*>(controller->GetInterface2(g_unk3350900));
        if (target) {
            target->Slot02(MovementTarget790b40());
        }
    }
}
