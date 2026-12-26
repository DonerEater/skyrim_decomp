// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ca260 MagicCaster::CastSpell
// CI hash: 0x5ca260 ?CastSpell@MagicCaster@@QEAA_NPEAVMagicItem@@PEAVTESObjectREFR@@_N@Z
#include "MagicCaster_5ca260.h"

// Casts the spell at once when it is a permanent one, and returns whether it was.
inline bool CastPermanentMagic(MagicCaster* a_caster, MagicItem* a_spell, TESObjectREFR* a_target, bool a_loadCast)
{
    CastPermanentMagicFunctor functor(a_caster, a_target, a_loadCast);
    functor(a_spell);
    return functor.cast;
}

// Starts to cast the spell, or casts a permanent one at once, and tells the story manager. Returns whether the cast started.
bool MagicCaster::CastSpell(MagicItem* a_spell, TESObjectREFR* a_desiredTarget, bool a_loadCast)
{
    currentSpellCost = a_spell->CalculateCost(GetCasterAsActor());
    SetDualCasting(GetCasterAsActor() && GetCasterAsActor()->GetIsDualCasting());
    if (GetIsDualCasting()) {
        const Actor* const caster = GetCasterAsActor();
        currentSpellCost = CalcDualCastCost_4221c0(caster ? caster->GetValueOwner() : nullptr, currentSpellCost);
    }
    if (a_spell->Function151330()) {
        state = State::kDisabled;
        return false;
    }

    if (CastPermanentMagic(this, a_spell, a_desiredTarget, a_loadCast)) {
        return true;
    }
    if (currentSpell) {
        state = State::kBusy;
        return false;
    }

    SetCurrentSpell(a_spell);
    SetDesiredTarget_5cd270(a_desiredTarget);
    state = State::kStart;
    RequestCastImpl();
    if (currentSpell) {
        Actor* const caster = GetCasterAsActor();
        if (caster && !caster->IsInActiveCombat()) {
            const BGSCastMagicEvent castMagicEvent(caster, a_desiredTarget, caster->GetCurrentLocation(), a_spell);
            BGSStoryEventManager::GetSingleton().AddEvent(castMagicEvent);
        }
    }
    return currentSpell != nullptr;
}
