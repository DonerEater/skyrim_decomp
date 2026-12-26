// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1c9d0 papyrus::VisualEffect::Stop
// CI hash: 0xa1c9d0 ?Stop@VisualEffect@papyrus@@SAXPEAVVM@@IPEAVBGSReferenceEffect@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none.
#include "VisualEffect_a1c9d0.h"

// Script native: ends the model and the shader of this effect on the reference. Without a reference it reports an error.
void papyrus::VisualEffect::Stop(VM* a_vm, std::uint32_t a_stackId, BGSReferenceEffect* a_self, TESObjectREFR* a_ref)
{
    if (a_ref) {
        BGSArtObject* artObject = a_self->artObject;
        TESEffectShader* effectShader = a_self->effectShader;
        if (artObject) {
            g_processLists219e570->MarkModelEffectsFinished(a_ref, artObject);
        }
        if (effectShader) {
            g_processLists219e570->MarkShaderEffectsFinished(a_ref, effectShader);
        }
    } else {
        a_vm->TraceStack(kText199c5d0, a_stackId, Severity::kError);
    }
}
