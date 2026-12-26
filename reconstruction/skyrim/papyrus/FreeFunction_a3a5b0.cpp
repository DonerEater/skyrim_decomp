// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_19a5af8, ApplyNative, RemoveNative: GUESS(low); Data_19a5af8 is a placeholder name from the included header, here the name of the script class
// Functiona3a510, Functiona3a530, Functiona3abe0: declared and labelled in the included headers
// 0xa3a5b0 RegisterImageSpaceModifierNatives
// CI hash: 0xa3a5b0 ?RegisterImageSpaceModifierNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT) and FreeFunction_a2ebd0.h (pull request 4634 at 25741b858b, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a3a5b0.h"

#include "leaves/VPtrDispatch2.h"
#include "unmapped/wrappers/FreeFunction_a3a510.h"
#include "unmapped/wrappers/FreeFunction_a3a530.h"
#include "unmapped/wrappers/FreeFunction_a3abe0.h"

// Gives the script machine the five native functions of the image space modifier script class; the last one
// is called without an object.
void RegisterImageSpaceModifierNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    // The merged callbacks type their arguments with placeholders, and the last one returns a number that the
    // table of the registered function does not name.
    using ApplyNative = NativeFunction1_a1b7d0<TESImageSpaceModifier, void, float>;
    a_vm.ptr->BindNativeMethod(new ApplyNative(
        Data_199ce90, Data_19a5af8, reinterpret_cast<ApplyNative::Stub>(Functiona3a510), a_vm));
    a_vm.ptr->BindNativeMethod(new ApplyNative(
        Data_19a5d50, Data_19a5af8, reinterpret_cast<ApplyNative::Stub>(Functiona3a530), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2_a33140<TESImageSpaceModifier, void, TESImageSpaceModifier*, float>(
        Data_19a5d60, Data_19a5af8, papyrus::ImageSpaceModifier::PopTo, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a1b7d0<TESImageSpaceModifier, void>(
        Data_18a6498, Data_19a5af8, Functiona3a580, a_vm));

    using RemoveNative = NativeFunction1_a1b7d0<BSScript::StaticFunctionTag, void, float>;
    a_vm.ptr->BindNativeMethod(new RemoveNative(
        Data_19a5d68, Data_19a5af8, reinterpret_cast<RemoveNative::Stub>(Functiona3abe0), a_vm));
}
