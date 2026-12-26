// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa49470 papyrus::ObjectReference::SetPosition
// CI hash: 0xa49470 ?SetPosition@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@MMM@Z
// Adapted bodies: papyrus::ObjectReference::SetPosition, from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_f_f4.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a49470.h"

// Latent native: queues a functor that moves the reference after rendering; a dead player is not moved.
bool papyrus::ObjectReference::SetPosition(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, float a_x, float a_y, float a_z)
{
    Actor* const actor = a_self->AsActor3E();
    const bool isPlayer = a_self == g_player31df300;
    if (a_self->CanBeMoved() && a_self->baseObject->formType != FormType::Explosion) {
        if (isPlayer && actor->IsDead(false)) {
            a_vm->TraceStack(kText1995730, a_stackId, Severity::kError);
        } else {
            ObjectRefHandle handle;
            const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::SetPositionFunctor(a_stackId, *a_self->CreateRefHandle(&handle), a_x, a_y, a_z, a_vm));
            return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
        }
    } else {
        WritePapyrusLog(a_self, kText1995720, a_vm, a_stackId, Severity::kError);
    }
    a_vm->ReturnFromLatent(a_stackId, BSScript::GetNoneVariable());
    return true;
}
