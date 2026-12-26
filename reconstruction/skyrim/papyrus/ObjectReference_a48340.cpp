// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa48340 papyrus::ObjectReference::RemoveItem
// CI hash: 0xa48340 ?RemoveItem@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@PEAVTESForm@@H_N1@Z
// Adapted bodies: papyrus::ObjectReference::RemoveItem, from momusdigital/f4_decomp
// src/f4global/f4g_14140d1f0.cpp, revision ac7151ed, CC0-1.0.
#include "ObjectReference_a48340.h"

// Latent native: queues a functor that removes the items after rendering; a missing container becomes the invalid handle.
bool papyrus::ObjectReference::RemoveItem(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESForm* a_item, std::int32_t a_count, bool a_silent, TESObjectREFR* a_otherContainer)
{
    bool result = true;
    bool returnNone = true;
    if (a_item) {
        ObjectRefHandle handle;
        ObjectRefHandle otherHandle;
        const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::RemoveItemFunctor(
            a_stackId, *a_self->CreateRefHandle(&handle),
            a_otherContainer ? *a_otherContainer->CreateRefHandle(&otherHandle) : ObjectRefHandle{ g_invalidHandle219e55c },
            a_item->formID, a_count, a_silent, a_vm));
        result = g_skyrimVM21a36e0->QueuePostRenderCall(functor);
        returnNone = false;
    } else {
        a_vm->TraceStack(kText19ab088, a_stackId, Severity::kError);
    }
    if (returnNone) {
        a_vm->ReturnFromLatent(a_stackId, BSScript::GetNoneVariable());
    }
    return result;
}
