// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x8b4fc0 CombatBehaviorContextMagic::LoadGame
// CI hash: 0x8b4fc0 ?LoadGame@CombatBehaviorContextMagic@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "CombatBehaviorContextMagic_8b4fc0.h"

// Reads what a saved game holds and finds the caster, the spell and the aim again.
void CombatBehaviorContextMagic::LoadGame(BGSLoadGameBuffer* a_buf)
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock             attacker(thread->controller->combatController->GetAttacker());
    std::uint32_t                     source = 4;
    a_buf->LoadDataEndian(&source, sizeof(source), sizeof(source));
    magicCaster = attacker.actor->GetMagicCaster(source);
    std::uint32_t formID = 0;
    a_buf->ReadFormID(formID);
    spell = dynamic_cast<MagicItem*>(TESForm::LookupByID(formID));
    caster = static_cast<CombatMagicCaster*>(a_buf->LoadObject());
    aimController = static_cast<CombatProjectileAimController*>(a_buf->LoadObject());
    if (aimController) {
        aimController->magicCaster = magicCaster;
    }
}
