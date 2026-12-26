// Source exposure: mixed (community declarations; sibling sources; sibling symbol map through an included header; CrashLogger PDB names; the pinned image listing).
// Code origin: Predestroy is adapted from f4blk_140d60000_f_o2.cpp:1299 where the two agree, corrected to the pinned image listing; the inline CleanUpOtherMobileObjects was drafted from the listing, f4blk_140d90000_6_f4.cpp:137 was read after that and gave names only; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1299
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_f4.cpp:137
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x671010 Actor::Predestroy
// Adapted bodies: Actor::Predestroy follows the order of f4blk_140d60000_f_o2.cpp:1299 (CC0-1.0) where the two agree; the inline helpers are named in the header
#include "Actor_671010.h"

namespace
{
    constexpr std::uint32_t kActorMemoryContext = 0x68;
}

// Takes the actor out of everything that refers to it before it is destroyed: its sounds, the player's and the other
// actors' records, combat, summons and magic. Then gives up its process, spells and base class parts.
void Actor::Predestroy()
{
    const TESNPC* const actorBase = static_cast<const TESNPC*>(data.objectReference);
    if (actorBase && actorBase->IsUniqueActor()) {
        TESNPC::ClearUniqueActor(this);
    }

    AutoMemContext context(kActorMemoryContext);

    BSSoundHandle firstSound;
    extraList.Function164a40(&firstSound);
    if (firstSound.IsValid()) {
        firstSound.Functioncc9dd0();
    }
    BSSoundHandle secondSound;
    extraList.Function164b30(&secondSound);
    secondSound.Functioncc9dd0();

    movementController.Reset();

    if (!IsTemporary()) {
        if (g_player3230778) {
            g_player3230778->RemoveActorFromPlayercombatList(this);
        }
        if (g_dataHandler219ded8 && !g_dataHandler219ded8->IsClearingData()) {
            g_processLists219e570->RemoveReferenceMuzzleFlash(this);
            Dispel(true);
            CleanUpOtherMobileObjects();
            g_processLists219e570->ReferDestructorNullOut(this);
            g_processLists219e570->NullOutTargetRef(this, true);
            g_processLists219e570->NullOutActorInCrimeList(this);
            if (GetProcessLevel() == PROCESS_TYPE::kMiddleHigh || GetProcessLevel() == PROCESS_TYPE::kHigh) {
                UnloadPermanentMagic();
            }
            CheckSummonedActor(true);
        }
        if (combatController) {
            StopCombat();
        }
        DeleteCastPowers();
        Set3D17fcd0(this, nullptr, false);
    }
    DestroyActorMover();

    if (g_dataHandler219ded8 && !g_dataHandler219ded8->IsClearingData()) {
        delete currentProcess;
    }
    currentProcess = nullptr;
    ClearMagicCasters();
    addedSpells.Clear();

    TESObjectREFR::Predestroy();
    preDestroyed = true;

    for (std::uint32_t i = 0; i < kSelectedSpellCount; ++i) {
        if (selectedSpells[i]) {
            selectedSpells[i]->Unload(true);
        }
    }
}
