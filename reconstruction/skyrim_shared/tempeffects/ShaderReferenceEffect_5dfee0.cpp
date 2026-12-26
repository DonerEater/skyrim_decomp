// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dfee0 ShaderReferenceEffect::GetStackableMatch
// CI hash: 0x5dfee0 ?GetStackableMatch@ShaderReferenceEffect@@UEBA_NPEAVBSTempEffect@@@Z
#include "ShaderReferenceEffect_5dfee0.h"

// Whether the effect is a membrane effect on the same target that this one may be merged with.
bool ShaderReferenceEffect::GetStackableMatch(BSTempEffect* a_effect) const
{
    if (!a_effect || a_effect == this || a_effect->GetType() != TEMP_EFFECT_TYPE::kShaderReferenceEffect) {
        return false;
    }

    const ShaderReferenceEffect* const other = static_cast<ShaderReferenceEffect*>(a_effect);
    const TESEffectShader* const       shader = other->effectData;
    const bool                         hasMembrane = shader && !shader->LacksMembraneShader();
    if (TestBit(other->flags, kNonStackableBit) || !hasMembrane || target.handle != other->target.handle) {
        return false;
    }

    bool                   match = true;
    const ObjectRefHandle  handle = target;
    const ReferencePointer reference(handle);
    const Actor* const     actor = reference ? (reference->formType == FormType::ActorCharacter ? static_cast<Actor*>(reference.get()) : nullptr) : nullptr;
    const TESRace* const   race = actor ? actor->GetRace() : nullptr;
    if (race && race->AllowsMultipleMembraneShaders()) {
        match = false;
    }
    return match;
}
