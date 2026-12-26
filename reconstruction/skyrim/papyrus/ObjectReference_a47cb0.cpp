// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa47cb0 papyrus::ObjectReference::PlayTerrainEffect
// CI hash: 0xa47cb0 ?PlayTerrainEffect@ObjectReference@papyrus@@SAXPEAVVM@@IPEAVTESObjectREFR@@AEBVBSFixedString@@2@Z
// Adapted bodies: papyrus::ObjectReference::PlayTerrainEffect, from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_c_f4.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a47cb0.h"

// Native: starts a ground effect with a model; the effect follows the named node of that model when there is one.
void papyrus::ObjectReference::PlayTerrainEffect(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, const BSFixedString& a_model, const BSFixedString& a_nodeName)
{
    BSTerrainEffect* const effect = new BSTerrainEffect;
    std::uint32_t          systemGroup;
    Actor* const           actor = a_self->AsActor3E();
    if (actor) {
        CollisionFilter filter;
        systemGroup = GetCollisionFilterInfo690be0(actor, &filter)->systemGroup;
    } else {
        systemGroup = 0;
    }
    const char* const model = a_model.value;
    ObjectRefHandle   handle;
    if (effect->SetUp(model, a_self->CreateRefHandle(&handle), systemGroup)) {
        NiPointer<NiAVObject> node;
        if (effect->root) {
            node = NiAVObject::GetBoneFromName(effect->root, BSFixedString(a_nodeName), true);
            if (node) {
                effect->SetFollowNode4b7590(node.get());
            }
        }
        g_tempEffectManager219e570->AddEffect(effect);
    } else {
        delete effect;
        WritePapyrusLog(a_self, kText19ab868, a_vm, a_stackId, Severity::kError);
    }
}
