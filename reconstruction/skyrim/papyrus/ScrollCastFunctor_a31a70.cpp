// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa31a70 SkyrimScript::ScrollCastFunctor::operator()
// CI hash: 0xa31a70 ??RScrollCastFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: SkyrimScript::ScrollCastFunctor::operator(), from momusdigital/f4_decomp
// src/f4global/f4g_1413e5950.cpp, revision ac7151ed, CC0-1.0.
#include "ScrollCastFunctor_a31a70.h"

// The one None value this file's functors return.
inline const BSScript::Variable& GetNone()
{
    static const BSScript::Variable none;
    return none;
}

// Casts the scroll from the caster at the target and uses it up; the caster has to be in a loaded cell.
BSScript::Variable SkyrimScript::ScrollCastFunctor::operator()()
{
    if (scroll) {
        ObjectRefPtr source(caster);
        ObjectRefPtr victim(target);
        if (source) {
            MagicCaster* const magicCaster = source->GetMagicCaster(kInstantSource);
            if (magicCaster) {
                TESObjectCELL* const cell = source->parentCell;
                if (cell && g_tes32303b8->IsCellLoaded1a2200(cell, true) && g_tes32303b8->IsCellLoaded1a2200(cell, false)) {
                    magicCaster->InterruptCast(false);
                    magicCaster->CastSpellImmediate(scroll, false, victim.get(), 1.0f, false, 0.0f, nullptr);
                    Actor* const actor = magicCaster->GetCasterAsActor();
                    if (actor) {
                        RemoveCastScroll6d5950(actor, scroll, kInstantSource);
                    }
                } else {
                    WritePapyrusLog(source.get(), kText19a2c18, vm.ptr, stackID, Severity::kWarning);
                }
            } else {
                WritePapyrusLog(source.get(), kText19a2c50, vm.ptr, stackID, Severity::kError);
            }
        } else {
            vm.ptr->TraceStack(kText19a2c78, stackID, Severity::kError);
        }
    } else {
        vm.ptr->TraceStack(kText19a2ca0, stackID, Severity::kError);
    }
    return GetNone();
}
