// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa33fa0 papyrus::EffectShader::Play
// CI hash: 0xa33fa0 ?Play@EffectShader@papyrus@@SAXPEAVVM@@IPEAVTESEffectShader@@PEAVTESObjectREFR@@M@Z
// Adapted bodies: papyrus::EffectShader::Play, from momusdigital/f4_decomp
// src/f4global/f4g_1413e9000.cpp, revision ac7151ed, CC0-1.0.
#include "EffectShader_a33fa0.h"

// Native: plays the shader on a reference; it has to be in a loaded cell and to have a model.
void papyrus::EffectShader::Play(VM* a_vm, std::uint32_t a_stackId, TESEffectShader* a_self, TESObjectREFR* a_target, float a_duration)
{
    if (a_target) {
        if (g_tes32303b8->IsCellLoaded1a2200(a_target->parentCell, false)) {
            if (a_target->Get3D2()) {
                AutoMemContext context(kEffectShaderContext);
                ApplyEffectShader2f7420(a_target, a_self, a_duration, nullptr, false, false, nullptr, false);
            } else {
                WritePapyrusLog(a_target, kText19a3968, a_vm, a_stackId, Severity::kError);
            }
        } else {
            WritePapyrusLog(a_target, kText19a39b0, a_vm, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText19a39f8, a_stackId, Severity::kError);
    }
}
