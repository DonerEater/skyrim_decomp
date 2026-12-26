// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_199c088, ClearNative, GetNative: GUESS(low); Data_199c088 is a placeholder name from the included header, here the name of the script class
// Ownera1b5d0::ClearAlias, Functiona1b620: declared and labelled in the included headers
// 0xa1b7d0 RegisterReferenceAliasNatives
// CI hash: 0xa1b7d0 ?RegisterReferenceAliasNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT) and FreeFunction_a2ebd0.h (pull request 4634 at 25741b858b, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a1b7d0.h"

#include "leaves/VPtrDispatch1.h"
#include "skyrim_shared/refs/FreeFunction_a1b620.h"
#include "unmapped/support/Ownera1b5d0_a1b5d0.h"

// Gives the script machine the six native functions of the reference alias script class and lets each be
// called from tasklets.
void RegisterReferenceAliasNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction1_a1b7d0<BGSRefAlias, void, TESForm*>(
        Data_1993538, Data_199c088, papyrus::ReferenceAlias::AddInventoryEventFilter, a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199c088, Data_1993538, true);

    // The merged callback types its script machine and alias with placeholders.
    using ClearNative = NativeFunction0_a1b7d0<BGSRefAlias, void>;
    a_vm.ptr->BindNativeMethod(new ClearNative(
        Data_199ab18, Data_199c088, reinterpret_cast<ClearNative::Stub>(Ownera1b5d0::ClearAlias), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199c088, Data_199ab18, true);

    using GetNative = NativeFunction0_a1b7d0<BGSRefAlias, TESObjectREFR*>;
    a_vm.ptr->BindNativeMethod(new GetNative(
        Data_199c398, Data_199c088, reinterpret_cast<GetNative::Stub>(Functiona1b620), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199c088, Data_199c398, true);

    a_vm.ptr->BindNativeMethod(new NativeFunction1_a1b7d0<BGSRefAlias, void, TESObjectREFR*>(
        Data_199c3a8, Data_199c088, papyrus::ReferenceAlias::ForceRefTo, a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199c088, Data_199c3a8, true);

    a_vm.ptr->BindNativeMethod(new NativeFunction0_a1b7d0<BGSRefAlias, void>(
        Data_1993698, Data_199c088, papyrus::ReferenceAlias::RemoveAllInventoryEventFilters, a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199c088, Data_1993698, true);

    a_vm.ptr->BindNativeMethod(new NativeFunction1_a1b7d0<BGSRefAlias, void, TESForm*>(
        Data_19936b8, Data_199c088, papyrus::ReferenceAlias::RemoveInventoryEventFilter, a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199c088, Data_19936b8, true);
}
