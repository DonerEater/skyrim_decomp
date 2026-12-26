// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/magic/MagicTarget_5d26e0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5ba610 AccumulatingValueModifierEffect_5ba610::Function5ba610
// CI hash: 0x5ba610 ?Function5ba610@AccumulatingValueModifierEffect_5ba610@@QEAAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_d_o2.cpp:375
// Adapted bodies: AccumulatingValueModifierEffect_5ba610::Function5ba610, from src/f4staging/f4blk_140c40000_d_o2.cpp (0x140c4d750) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "AccumulatingValueModifierEffect_5ba610.h"

// Counts the delay down while it is positive; otherwise adds the magnitude times delta to the actor value of the target actor,
// capped by the maximum (or the maximum ward power), and remembers the amount added. Does nothing without a target actor.
void AccumulatingValueModifierEffect_5ba610::Function5ba610(float delta)
{
    if (delayTimer > 0.0f) {
        delayTimer -= delta;
        return;
    }
    if (!target) {
        return;
    }
    Actor* owner = target->GetOwnerActor();
    if (!owner) {
        return;
    }
    Actor_5ba610* actor = reinterpret_cast<Actor_5ba610*>(owner);
    float amount = GetMagnitude() * delta;
    float limit = maximum;
    if (actorValue == kWardPower_5ba610 && actor->GetMaxWardPower() > 0.0f) {
        limit = actor->GetMaxWardPower();
    }
    float current = actor->valueOwner.GetActorValue(actorValue);
    if (current + amount > limit) {
        amount = limit - current;
    }
    ModifyActorValue(owner, amount, -1);
    accumulated += amount;
}
