// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa329d0 SkyrimScript::CastFunctor::operator()
// CI hash: 0xa329d0 ??RCastFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: SkyrimScript::CastFunctor::operator(), from momusdigital/f4_decomp
// src/f4staging/f4blk_1413e0000_7_f4.cpp, revision ac7151ed, CC0-1.0.
#include "CastFunctor_a329d0.h"

// Casts a spell at once; lasting kinds of spell cannot be cast, and the caster has to be in a loaded cell.
inline void CastSpell(MagicItem* a_spell, TESObjectREFR* a_source, TESObjectREFR* a_target, Actor* a_blame, VM* a_vm, std::uint32_t a_stackID)
{
    if (a_source) {
        const SpellType type = a_spell->GetSpellType();
        if (type == SpellType::kDisease || type == SpellType::kAbility || type == SpellType::kAddiction) {
            WritePapyrusLog(a_spell, kText19a3230, a_vm, a_stackID, Severity::kError);
        } else {
            MagicCaster* const magicCaster = a_source->GetMagicCaster(kInstantSource);
            if (magicCaster) {
                TESObjectCELL* const cell = a_source->parentCell;
                if (cell && g_tes32303b8->IsCellLoaded1a2200(cell, true) && g_tes32303b8->IsCellLoaded1a2200(cell, false)) {
                    magicCaster->InterruptCast(false);
                    magicCaster->CastSpellImmediate(a_spell, false, a_target, 1.0f, false, 0.0f, a_blame);
                } else {
                    WritePapyrusLog(a_source, kText19a31c0, a_vm, a_stackID, Severity::kWarning);
                }
            } else {
                WritePapyrusLog(a_source, kText19a31f8, a_vm, a_stackID, Severity::kError);
            }
        }
    } else {
        a_vm->TraceStack(kText19a2c78, a_stackID, Severity::kError);
    }
}

// Casts the spell from the caster at the target, blaming the given actor.
BSScript::Variable SkyrimScript::CastFunctor::operator()()
{
    if (spell) {
        ObjectRefPtr source(caster);
        ObjectRefPtr victim(target);
        ActorPtr     culprit(blame);
        CastSpell(spell, source.get(), victim.get(), culprit.get(), vm.ptr, stackID);
    } else {
        vm.ptr->TraceStack(kText19a3280, stackID, Severity::kError);
    }
    return BSScript::GetNoneVariable();
}
