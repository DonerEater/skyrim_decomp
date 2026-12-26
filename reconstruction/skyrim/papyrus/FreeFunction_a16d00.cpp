// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_199a8c8, ClearNative, GetNative, ForceNative: GUESS(low); Data_199a8c8 is a placeholder name from the included header, here the name of the script class
// 0xa16d00 RegisterLocationAliasNatives
// CI hash: 0xa16d00 ?RegisterLocationAliasNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses as the header says
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a16d00.h"

// Gives the script machine the three native functions of the location alias script class and lets each be
// called from tasklets.
void RegisterLocationAliasNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    // The merged callbacks type their script machine, alias and location with placeholders.
    using ClearNative = NativeFunction0_a16d00<BGSLocAlias, void>;
    a_vm.ptr->BindNativeMethod(new ClearNative(
        Data_199ab18, Data_199a8c8, reinterpret_cast<ClearNative::Stub>(Ownera16c30::ClearAlias), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199a8c8, Data_199ab18, true);

    using GetNative = NativeFunction0_a16d00<BGSLocAlias, BGSLocation*>;
    a_vm.ptr->BindNativeMethod(new GetNative(
        Data_199ab20, Data_199a8c8, reinterpret_cast<GetNative::Stub>(Functiona16c80), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199a8c8, Data_199ab20, true);

    using ForceNative = NativeFunction1_a34130<BGSLocAlias, void, BGSLocation*>;
    a_vm.ptr->BindNativeMethod(new ForceNative(
        Data_199ab30, Data_199a8c8, reinterpret_cast<ForceNative::Stub>(Functiona16ca0), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_199a8c8, Data_199ab30, true);
}
