// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x89f020 CombatBehaviorContextFlee::AddFleeAvoidNodes
// CI hash: 0x89f020 ?AddFleeAvoidNodes@CombatBehaviorContextFlee@@SAXPEAVCombatPath@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141130000_a_f4.cpp:712-737 is the same function of a later game, CombatBehaviorContextFlee::AddFleeAvoidNodes (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorContextFlee_89f020.h"

// Makes a path keep away from each enemy near the actor. Does nothing for a cost of zero or less.
void CombatBehaviorContextFlee::AddFleeAvoidNodes(CombatPath* a_path, float a_cost)
{
    if (a_cost > 0.0f) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        const BGSWorldLocation location = attacker.actor->GetWorldLocation();
        const CombatGroup* const group = CurrentController()->combatGroup;
        for (std::uint32_t i = 0; i < group->targets.size(); ++i) {
            const CombatTarget* const entries = group->targets.begin();
            const HandleLock<Actor> enemy(entries[i].targetHandle);
            if (enemy) {
                const float gatherRadius = fCombatFleeTargetGatherRadius.GetFloat();
                if (enemy.get()->Function86a770(location) < gatherRadius * gatherRadius) {
                    const float avoidRadius = fCombatFleeTargetAvoidRadius.GetFloat();
                    const float radius = enemy.get()->GetBoundRadius() + avoidRadius;
                    a_path->AddAvoidNode(BSPathingAvoidNode(enemy.get()->position, radius, a_cost, BSPathingAvoidNode::AVOID_NODE_TYPE::kPoint));
                }
            }
        }
    }
}
