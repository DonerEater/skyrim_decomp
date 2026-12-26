// Source exposure: mixed (sibling symbol map; the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations; sibling source, through the adapted list body and through the included headers).
// Code origin: the compared body is original, from the pinned image listing; BSSimpleList::RemoveAll and its destructor in the header follow the merged unmapped/support/Obj419db0.h and .cpp.
// Adapted bodies: BSSimpleList::RemoveAll and BSSimpleList::~BSSimpleList, from the merged Obj419db0::Clear and Obj419db0::~Obj419db0 (unmapped/support/Obj419db0), which were adapted from the sibling sources below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bd6b0 ActiveEffect::Function5bd6b0
// CI hash: 0x5bd6b0 ?Function5bd6b0@ActiveEffect@@QEAAXXZ
#include "ActiveEffect_5bd6b0.h"

// Shows the effect's hit art and hit shader on its target, or queues that as a task when the caller may not do it itself.
// Does nothing when the effect has neither or when hit effects are not allowed now.
void ActiveEffect::Function5bd6b0()
{
    if ((hitEffectController.GetHitEffectArt() || hitEffectController.GetHitEffectShader()) && AllowHitEffects()) {
        hitEffectController.SetTarget(GetVisualsTarget());
        if (IsTaskPoolRequired()) {
            g_taskQueue3242650->Function667f10(this);
        } else {
            MemoryContextScope context(kMagicEffectContext);
            if (hitEffects) {
                hitEffects->RemoveAll(nullptr, nullptr);
            } else {
                hitEffects = new BSSimpleList<ReferenceEffect*>();
            }
            hitEffectController.ApplyHitEffects(hitEffects);
        }
    }
}
