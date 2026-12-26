// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8564d0 CombatState::TargetChanged
// CI hash: 0x8564d0 ?TargetChanged@CombatState@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_c_f4.cpp:1147-1171 is the same function of a later game, CombatState::TargetChanged (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatState_8564d0.h"

// Fills the state in again from what the group and the attacker know of the target: whether it is noticed, lost, seen, and where
// and when it was last seen.
// NOTE: unk08, unk09 and unk0C are cleared twice; the original does it again once the group has answered.
void CombatState::TargetChanged()
{
    isDetected = false;
    targetLost = false;
    unk07 = false;
    unk08 = false;
    unk09 = false;
    unk0A = true;
    lastSeenLocation = g_zeroPoint331c458;
    activeCombatantLastSeenTime = AITimeStamp(-FLT_MAX);
    unk0C = 0;
    const CombatActorLock target(controller->GetTarget());
    if (target.actor) {
        const CombatActorLock attacker(controller->GetAttacker());
        const TargetLocationData* const data = attacker.actor->Function6a2300(target.actor, 3);
        if (data) {
            const std::uint32_t targetHandle = controller->targetHandle.handle;
            if (target.actor->Function687400().handle == targetHandle) {
                std::int32_t       count = 0;
                CombatGroup* const group = controller->combatGroup;
                group->Function81a690(target.actor, count, unk20, unk07, targetLost);
                isDetected = count > 0;
                unk0A = !data->unk15;
                unk08 = false;
                unk09 = false;
                unk0C = 0;
                if (unk07) {
                    unk08 = data->unk14;
                    unk09 = data->unk15;
                    unk0C = data->unk16;
                    if (unk09) {
                        activeCombatantLastSeenTime.timeStamp = g_clock324430c;
                        lastSeenLocation = data->lastSeenLocation;
                    }
                    if (controller->inactive) {
                        controller->Function562740(false);
                    }
                }
            }
        }
    }
}
