// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations through the included shared headers).
// Code origin: adapted from this project's reconstruction of 0x26b310 (bsscript/TESEffectShader_26b310).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ShaderReferenceEffect::~ShaderReferenceEffect from TESEffectShader::~TESEffectShader (reconstruction/bsscript/TESEffectShader_26b310.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5de540 ShaderReferenceEffect::~ShaderReferenceEffect
// CI hash: 0x5de540 ??1ShaderReferenceEffect@@UEAA@XZ
#include "ShaderReferenceEffect_5de540.h"

// Releases the effect's hold on the scene, then destroys its members and the reference effect base.
ShaderReferenceEffect::~ShaderReferenceEffect()
{
    Detach();
}
