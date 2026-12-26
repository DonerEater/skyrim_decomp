// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from f4blk_140d50000_9_f2.cpp:192, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_9_f2.cpp:192
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/taskqueueinterface.cpp:1612 (the function of the same name, which packs only three arguments; nothing was adapted from it)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x668030 TaskQueueInterface::QueueActorKill
// Adapted bodies: TaskQueueInterface::QueueActorKill follows f4blk_140d50000_9_f2.cpp:192 (CC0-1.0)
#include "TaskQueueInterface_668030.h"

namespace
{
    constexpr std::uint32_t kActorKillTask = 10;
    constexpr float         kDefaultDeathForce = 1.0f;
}

// Queues a kill task for the actor and marks the actor; does nothing while a kill is already queued.
void TaskQueueInterface::QueueActorKill(Actor* apActor, float afDamage, DISMEMBER_DATA* apDismemberData, bool abSendEvent, bool abRagdollInstant)
{
    if (apActor && !apActor->GetKillQueued()) {
        BSPackedTask task;
        task.uiType = kActorKillTask;
        task.kArgs[0].uiValue = apActor->CreateRefHandle().handle;
        task.kArgs[1].fValue = afDamage;
        task.kArgs[2].pValue = apDismemberData;
        const float fForce = apActor->currentProcess ? apActor->currentProcess->GetDeathForce() : kDefaultDeathForce;
        task.kArgs[3].fValue = fForce;
        if (fForce != kDefaultDeathForce) {
            const NiPoint3 kDirection = apActor->currentProcess->GetDeathForceDirection();
            task.kArgs[4].fValue = kDirection.x;
            task.kArgs[5].fValue = kDirection.y;
            task.kArgs[6].fValue = kDirection.z;
        }
        task.kArgs[7].bValue = abSendEvent;
        task.kArgs[8].bValue = abRagdollInstant;
        apActor->SetKillQueued(true);
        QueueIfActive(task);
    }
}
