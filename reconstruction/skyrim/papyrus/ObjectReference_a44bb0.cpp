// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa44bb0 papyrus::ObjectReference::AddItem
// CI hash: 0xa44bb0 ?AddItem@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@PEAVTESForm@@H_N@Z
// Adapted bodies: papyrus::ObjectReference::AddItem, from momusdigital/f4_decomp
// src/f4global/f4g_141402b40.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a44bb0.h"

// Latent native: queues a functor that adds the items after rendering; the form must be something a container can hold, or a form list.
bool papyrus::ObjectReference::AddItem(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESForm* a_item, std::int32_t a_count, bool a_silent)
{
    bool result = true;
    bool returnNone = true;
    if (a_item) {
        if (TESContainer::CanHoldForm1e0c50(a_item) || a_item->formType == FormType::ListForm) {
            ObjectRefHandle handle;
            const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::AddItemFunctor(
                a_stackId, *a_self->CreateRefHandle(&handle), a_item->formID, a_count, a_silent, a_vm));
            result = g_skyrimVM21a36e0->QueuePostRenderCall(functor);
            returnNone = false;
        } else {
            WritePapyrusLog(a_item, kText19ab068, a_vm, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText19ab088, a_stackId, Severity::kError);
    }
    if (returnNone) {
        a_vm->ReturnFromLatent(a_stackId, BSScript::GetNoneVariable());
    }
    return result;
}
