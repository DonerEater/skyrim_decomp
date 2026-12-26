// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8b4dd0 CombatBehaviorContextMagic::CheckDualCastCost
// CI hash: 0x8b4dd0 ?CheckDualCastCost@CombatBehaviorContextMagic@@QEBA_NXZ
// 0x8b5770 CombatBehaviorPrepareDualCast::Enter
// CI hash: 0x8b5770 ?Enter@CombatBehaviorPrepareDualCast@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_0_f4.cpp:619-639 is the same function of a later game, CombatBehaviorPrepareDualCast::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_f5.cpp:8-237 is CombatMagicCaster::CheckCost, another function that asks whether the attacker can pay (read while drafting CheckDualCastCost, which was first taken for that function; the code here follows the listing; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorPrepareDualCast_8b5770.h"

// Whether the attacker can pay for casting the spell with both hands.
bool CombatBehaviorContextMagic::CheckDualCastCost() const
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock attacker(thread->controller->combatController->GetAttacker());
    Actor* const          actor = attacker.actor;
    // A stored cost of one means that the cost of the current spell is still to be worked out.
    float            baseCost;
    MagicItem* const currentSpell = magicCaster->currentSpell;
    if (currentSpell) {
        baseCost = magicCaster->currentSpellCost;
        if (baseCost == 1.0f) {
            baseCost = currentSpell->CalculateCost(magicCaster->GetCasterAsActor());
        }
    } else {
        baseCost = spell->CalculateCost(actor);
    }
    const float      cost = Function4221c0(actor, baseCost);
    const ActorValue costValue = spell->GetCostActorValue(0);
    return costValue == ActorValue::kNone || actor->GetActorValue(costValue) >= cost;
}

// Checks that both hands can cast the spell and that the actor can pay. A concentration spell must also find the other caster free.
// Fails otherwise.
void CombatBehaviorPrepareDualCast::Enter()
{
    CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
    if (context->CheckDualCastSpells() && context->CheckDualCastCost() && context->CheckStartCast()) {
        bool ready = true;
        if (context->spell->GetCastingType() == CastingType::kConcentration) {
            const CombatActorLock attacker(CurrentController()->GetAttacker());
            const ActorMagicCaster* const otherCaster = attacker.actor->GetMagicCaster(1);
            if (otherCaster->currentSpell && otherCaster->state != MagicCaster::State::kConcentrating) {
                ready = false;
            }
        }
        if (ready) {
            return;
        }
    }
    FailCurrentBehavior();
}
