// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa477c0 papyrus::ObjectReference::PlayImpactEffect
// CI hash: 0xa477c0 ?PlayImpactEffect@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@PEAVBGSImpactDataSet@@AEBVScriptString@@MMMM_N4@Z
// Adapted bodies: papyrus::ObjectReference::PlayImpactEffect, from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_b_o2.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a477c0.h"

// Native: plays an impact effect where a ray from the named node hits; the reference has to be in a cell with physics.
bool papyrus::ObjectReference::PlayImpactEffect(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, BGSImpactDataSet* a_impactData, const ScriptString& a_nodeName, float a_pickX, float a_pickY, float a_pickZ, float a_pickLength, bool a_applyNodeRotation, bool a_useNodeLocalRotation)
{
    if (a_self->parentCell && a_self->parentCell->GetbhkWorld()) {
        if (a_impactData) {
            NiPoint3 pickDirection;
            pickDirection.x = a_pickX;
            pickDirection.y = a_pickY;
            pickDirection.z = a_pickZ;
            return g_impactManager31dfd70->PlayImpactEffect642960(a_self, a_impactData, a_nodeName.c_str(), &pickDirection, a_pickLength, a_applyNodeRotation, a_useNodeLocalRotation);
        }
        WritePapyrusLog(a_self, kText19ab6e8, a_vm, a_stackId, Severity::kError);
        return false;
    }
    WritePapyrusLog(a_self, kText19ab710, a_vm, a_stackId, Severity::kError);
    return false;
}
