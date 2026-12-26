// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa48ae0 papyrus::ObjectReference::SetAngle
// CI hash: 0xa48ae0 ?SetAngle@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@MMM@Z
// Adapted bodies: papyrus::ObjectReference::SetAngle, from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_e_f4.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a48ae0.h"

// Latent native: queues a functor that turns the reference after rendering; the angles arrive in degrees, and a dead player is not turned.
bool papyrus::ObjectReference::SetAngle(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, float a_x, float a_y, float a_z)
{
    Actor* const actor = a_self->AsActor3E();
    const bool isPlayer = a_self == g_player31df300;
    const float x = a_x * kRadiansPerDegree;
    const float y = a_y * kRadiansPerDegree;
    const float z = a_z * kRadiansPerDegree;
    if (a_self->CanBeMoved() && a_self->baseObject->formType != FormType::Explosion) {
        if (isPlayer && actor->IsDead(false)) {
            a_vm->TraceStack(kText19aba40, a_stackId, Severity::kError);
        } else {
            ObjectRefHandle handle;
            const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::SetAngleFunctor(a_stackId, *a_self->CreateRefHandle(&handle), x, y, z, a_vm));
            return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
        }
    } else {
        WritePapyrusLog(a_self, kText19aba28, a_vm, a_stackId, Severity::kError);
    }
    a_vm->ReturnFromLatent(a_stackId, BSScript::GetNoneVariable());
    return true;
}
