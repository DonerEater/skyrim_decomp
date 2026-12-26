// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8b3f80 CombatBehaviorContextMagic::CombatBehaviorContextMagic
// CI hash: 0x8b3f80 ??0CombatBehaviorContextMagic@@QEAA@PEAVCombatInventoryItemMagic@@@Z
// Adapted bodies: none
#include "CombatBehaviorContextMagic_8b3f80.h"

// Finds the caster of the item's slot and makes what casts the spell. A spell that flies or that is cast on another actor also gets
// a controller that aims it.
CombatBehaviorContextMagic::CombatBehaviorContextMagic(CombatInventoryItemMagic* a_item)
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    magicCaster = attacker.actor->GetMagicCaster(a_item->GetEquipSlot()->Function1536e0());
    spell = a_item->GetMagic();
    caster = a_item->CreateCaster();
    const Delivery delivery = spell->GetDelivery();
    if (delivery == Delivery::kAimed || delivery == Delivery::kTargetActor) {
        TESForm* projectile;
        if (delivery == Delivery::kAimed) {
            projectile = spell->GetAVEffect()->projectileBase;
        } else {
            projectile = nullptr;
        }
        aimController = new CombatProjectileAimController(CurrentController(), projectile, spell, magicCaster->GetMagicNode(), a_item->GetMaxRange(), 4);
        aimController->magicCaster = magicCaster;
        aimController->SetFlag(CombatProjectileAimController::kUnk2, a_item->GetCategory() == CombatInventoryItem::CATEGORY::kOffensive);
        aimController->SetFlag(CombatProjectileAimController::kUnk10, spell->GetCastingType() == CastingType::kConcentration);
        const float variance = spell->GetCastingType() == CastingType::kConcentration ? fCombatMagicConcentrationAimVariance.GetFloat() : fCombatMagicImmediateAimVariance.GetFloat();
        CombatProjectileAimController* const projectileAimController = aimController.get();
        projectileAimController->aimVariance = variance;
        caster->SetupAimController(projectileAimController);
        aimController->Activate();
    }
}
