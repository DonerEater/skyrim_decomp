// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa45570 papyrus::ObjectReference::DropObject
// CI hash: 0xa45570 ?DropObject@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@PEAVTESForm@@H@Z
// Adapted bodies: papyrus::ObjectReference::DropObject, from momusdigital/f4_decomp
// src/f4global/f4g_141405020.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a45570.h"

// Latent native: queues a functor that drops the items after rendering; only bound objects can be dropped.
bool papyrus::ObjectReference::DropObject(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESForm* a_item, std::int32_t a_count)
{
    bool result = true;
    bool returnNone = true;
    if (a_item) {
        if (a_item->IsBoundObject()) {
            ObjectRefHandle handle;
            const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::DropObjectFunctor(
                a_stackId, *a_self->CreateRefHandle(&handle), a_item->formID, a_count, a_vm));
            result = g_skyrimVM21a36e0->QueuePostRenderCall(functor);
            returnNone = false;
        } else {
            WritePapyrusLog(a_item, kText19aae00, a_vm, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText19ab1f8, a_stackId, Severity::kError);
    }
    if (returnNone) {
        a_vm->ReturnFromLatent(a_stackId, BSScript::GetNoneVariable());
    }
    return result;
}
