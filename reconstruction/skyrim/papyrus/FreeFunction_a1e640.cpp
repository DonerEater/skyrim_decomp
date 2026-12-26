// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_1845a88: GUESS(low); placeholder name from the included header, here the name of the script class
// 0xa1e640 RegisterSoundCategoryNatives
// CI hash: 0xa1e640 ?RegisterSoundCategoryNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT) and FreeFunction_a2ebd0.h (pull request 4634 at 25741b858b, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a1e640.h"

#include "leaves/VPtrDispatch1.h"

// Gives the script machine the six native functions of the sound category script class.
void RegisterSoundCategoryNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a1b7d0<BGSSoundCategory, void>(
        Data_18a9e84, Data_1845a88, Functiona1e4a0, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a1b7d0<BGSSoundCategory, void>(
        Data_199d108, Data_1845a88, Functiona1e4e0, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a1b7d0<BGSSoundCategory, void>(
        Data_199d110, Data_1845a88, Functiona1e520, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a1b7d0<BGSSoundCategory, void>(
        Data_199d118, Data_1845a88, Functiona1e560, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1_a1b7d0<BGSSoundCategory, void, float>(
        Data_199d120, Data_1845a88, Functiona1e5a0, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1_a1b7d0<BGSSoundCategory, void, float>(
        Data_199d130, Data_1845a88, Functiona1e5e0, a_vm));
}
