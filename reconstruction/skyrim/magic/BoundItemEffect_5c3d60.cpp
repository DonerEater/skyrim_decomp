// Source exposure: mixed (community headers; sibling sources; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing; only its outline follows the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/bounditemeffect.cpp:2512
// 0x5c3d60 BoundItemEffect::Function5c3d60
// Adapted bodies: BoundItemEffect::Function5c3d60, in outline only (add the weapon, equip it, otherwise dispel), from the sibling body above; the shared headers name theirs
#include "BoundItemEffect_5c3d60.h"

// Gives the actor the bound weapon of this effect and equips it, or ends the effect when that cannot be done.
void BoundItemEffect::Function5c3d60(Actor* a_actor)
{
    TESObjectWEAP* weapon = GetBaseObject()->data.associatedForm->As<TESObjectWEAP>();
    AIProcess* process = a_actor->currentProcess;
    if (weapon && process) {
        a_actor->AddObjectToContainer(weapon, nullptr, 1, nullptr);
        BGSEquipSlot* slot = nullptr;
        if (weapon->Function1d7470() == BGSDefaultObjectManager::Function38fa50()) {
            switch (castingSource) {
            case MagicSystem::CastingSource::kLeftHand:
                slot = BGSDefaultObjectManager::GetLeftHandEquip();
                break;
            case MagicSystem::CastingSource::kRightHand:
                slot = BGSDefaultObjectManager::GetRightHandEquip();
                break;
            }
        }
        g_equipMgr31a42f8->Function6dc610(a_actor, weapon, spells, slot);
        Function5c3eb0(a_actor);
        a_actor->DrawWeaponMagicHands(true);
        process->Function728520(this);
        process->Function726fa0(weapon);
        unkB0 = true;
    } else if (target) {
        ActorHandle handle = caster;
        target->Dispel(spell, handle);
    }
}
