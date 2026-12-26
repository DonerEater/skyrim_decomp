// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x88d360 CombatBehaviorEquipRangedWeapon::Enter
// CI hash: 0x88d360 ?Enter@CombatBehaviorEquipRangedWeapon@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorEquipRangedWeapon_88d360.h"

// Equips the ammunition of the context's weapon, then the weapon itself. Fails while the actor is in the middle of an attack.
void CombatBehaviorEquipRangedWeapon::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    if (!attacker.actor->HasAttackState()) {
        CombatBehaviorEquipContext* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorEquipContext>();
        TESForm* const currentAmmo = attacker.actor->GetCurrentAmmo();
        TESForm* const ammo = static_cast<TESForm*>(static_cast<const CombatInventoryItemRanged*>(context->item.get())->Function82d6e0());
        if (currentAmmo != ammo) {
            ActorEquipManager::GetSingleton()->EquipObject(attacker.actor, ammo, nullptr, GetItemCount(attacker.actor, ammo), nullptr, true, false, true, false);
        }
        CombatBehaviorEquipObject::Enter();
    } else {
        FailCurrentBehavior();
    }
}
