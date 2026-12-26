// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa45360 papyrus::ObjectReference::Delete
// CI hash: 0xa45360 ?Delete@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@@Z
// Adapted bodies: papyrus::ObjectReference::Delete, from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_4_f4.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a45360.h"

// Latent native: marks the reference as deleted and lets its model go; one that scripts created gets a functor that finishes the job
// after rendering, unless something still keeps it. The player cannot be deleted.
bool papyrus::ObjectReference::Delete(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self)
{
    if (!a_self->HasFlag(TESForm::kDeleted)) {
        if (a_self != g_player31df300) {
            a_self->SetDelete(true);
            if (!IsMainThread6e49e0()) {
                Set3D17fcd0(a_self, nullptr, false);
            } else {
                g_taskQueue3242650->QueueDelete668a50(a_self);
            }
            if (IsCreated1e6010(a_self)) {
                if (IsPermanentlyPersistent2e4b10(a_self)) {
                    SetFormFlag1e6b60(a_self, kFlag40, false);
                }
                SetFormFlag1e6b60(a_self, kWantsDelete, true);
                if (!IsPersistent2e4ac0(a_self)) {
                    ObjectRefHandle handle;
                    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::DeleteFunctor(a_stackId, *a_self->CreateRefHandle(&handle), a_vm));
                    return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
                }
            }
        } else {
            a_vm->TraceStack(kText19ab158, a_stackId, Severity::kError);
        }
    }
    a_vm->ReturnFromLatent(a_stackId, BSScript::GetNoneVariable());
    return true;
}
