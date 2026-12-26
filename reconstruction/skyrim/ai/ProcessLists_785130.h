// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: the overload with the reference was drafted from the pinned image listing before the cited body at line 1146, which has the same steps but passes the empty handle on for a reference nobody holds, was read; the overload with the handle is adapted from the cited body at line 1108
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1108
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1146
// Adapted bodies: ProcessLists::SuspendReferenceTempEffects(ObjectRefHandle) and SuspendIfReference from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1108 (CC0-1.0)
// SuspendIfReference, hRef, apEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_ref, effect, functor, lock, handle: GUESS(low); the overload with the reference has no name in the cited file, so it is given the name of the one it calls
// ProcessLists, BSAutoLock: from skyrim/ai/ProcessLists_5e4540.h; BSTempEffect, ReferenceEffect: from skyrim_shared/tempeffects/ReferenceEffect_784ad0.h; TESObjectREFR, ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_69ff80.h; the walk over the array: from bscore/BSTArrayIterator_1daec0.h; labelled there
#pragma once

#include "bscore/BSTArrayIterator_1daec0.h"
#include "skyrim/ai/ProcessLists_5e4540.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"
#include "skyrim_shared/tempeffects/ReferenceEffect_784ad0.h"

// Suspends an effect when it is a model or shader effect on the given reference.
struct SuspendIfReference
{
    // Remembers the reference.
    explicit SuspendIfReference(const ObjectRefHandle& a_ref) : hRef(a_ref) {}

    // Tests one effect.
    void operator()(BSTempEffect* apEffect) const
    {
        if (apEffect && (apEffect->GetType() == TEMP_EFFECT_TYPE::kRefModel || apEffect->GetType() == TEMP_EFFECT_TYPE::kRefShader)) {
            ReferenceEffect* effect = static_cast<ReferenceEffect*>(apEffect);
            if (effect->target == hRef) {
                effect->Suspend();
            }
        }
    }

    ObjectRefHandle hRef;  // 00
};

// Suspends every model and shader effect on the reference with the given handle.
inline void ProcessLists::SuspendReferenceTempEffects(ObjectRefHandle ahReference)
{
    if (ahReference != ObjectRefHandle::hNull) {
        BSAutoLock<SpinLock6437f0> lock(magicEffectsLock);
        const SuspendIfReference   functor(ahReference);
        for (BSTempEffect* effect : magicEffects) {
            functor(effect);
        }
    }
}
