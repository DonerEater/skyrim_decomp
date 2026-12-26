// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b84a0 ProcessLists6b84a0::FlagShaderEffects
// CI hash: 0x6b84a0 ?FlagShaderEffects@ProcessLists6b84a0@@QEAAXAEBQEAVActor@@@Z
// Adapted bodies: none.
#include "ProcessLists6b84a0.h"

// Sets a flag on every shader effect whose target is the actor.
void ProcessLists6b84a0::FlagShaderEffects(Actor* const& a_actor)
{
    BSSpinLockGuard guard(magicEffectsLock);
    for (NiPointer<BSTempEffect>& entry : magicEffects) {
        BSTempEffect* effect = entry.get();
        if (effect && effect->GetType() == kRefShader6b84a0) {
            ShaderReferenceEffect6b84a0* shaderEffect = static_cast<ShaderReferenceEffect6b84a0*>(effect);
            if (shaderEffect->GetTargetActor() == a_actor) {
                shaderEffect->flags |= kShaderFlag6b84a0;
            }
        }
    }
}
