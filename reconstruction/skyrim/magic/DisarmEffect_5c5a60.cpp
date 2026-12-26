// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c5a60 DisarmEffect::Update
// Adapted bodies: none; the cited sibling body does the same steps, but was opened only after the draft matched
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_b_o2.cpp:137 (the unnamed Fallout 4 counterpart)
#include "DisarmEffect_5c5a60.h"

// Once the target actor staggers, queues its disarm by the caster and ends the effect.
void DisarmEffect::Update(float)
{
    Actor* actor = GetMagicTarget()->GetTargetAsActor();
    if (actor && actor->IsStaggered()) {
        TaskQueueInterface::GetSingleton()->QueueActorDisarm(actor->GetHandle(), GetCasterHandle());
        Dispel(false);
    }
}
