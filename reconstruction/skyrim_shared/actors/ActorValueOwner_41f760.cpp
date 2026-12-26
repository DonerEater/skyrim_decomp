// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; nothing was taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_0_o2.cpp:360
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41f760 ActorValueOwner::GetAttackStaminaCost
// Adapted bodies: none; ActorValueOwner::GetAttackStaminaCost has the logic of CombatFormulas::CalcAttackActionPointsDrain in the cited sibling file (CC0-1.0)
#include "ActorValueOwner_41f760.h"

// Gives the stamina an attack costs: a fixed amount for bashes, for power attacks one from the weapon weight and the perks, else none.
float ActorValueOwner::GetAttackStaminaCost(ActorValueOwner* a_owner, BGSAttackData* a_attack)
{
    Actor* actor = static_cast<Actor*>(a_owner);
    float  cost = 0.0f;

    const bool bash = (a_attack->data.flags & AttackData::kBashAttack) != 0;
    const bool power = (a_attack->data.flags & AttackData::kPowerAttack) != 0;
    if (bash) {
        cost = power ? g_powerBashStamina20a7bd8.GetFloat() : g_bashStamina20a7bc0.GetFloat();
    } else if (power) {
        TESObjectWEAP* weapon = actor->GetWeapon(false);
        cost = weapon ? weapon->weight : 1.0f;
        cost = (cost * g_staminaWeaponMult20a7ef0.GetFloat() + g_staminaWeaponBase20a7ed8.GetFloat()) * g_staminaScale20a7f08.GetFloat();
        BGSEntryPoint::HandleEntryPoint(kModPowerAttackStamina, actor, weapon ? weapon : g_unarmedWeapon31df2c0, &cost);
    }

    cost *= a_attack->data.staminaMult;
    return cost;
}
