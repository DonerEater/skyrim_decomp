// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_17e37bc: GUESS(low); placeholder name from the included header, here the name of the script class
// 0xa31fb0 RegisterScrollNatives
// CI hash: 0xa31fb0 ?RegisterScrollNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses as the header says
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a31fb0.h"

// Gives the script machine the native function of the scroll script class and lets it be called from tasklets.
void RegisterScrollNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction2_a31fb0<ScrollItem, void, TESObjectREFR*, TESObjectREFR*>(
        Data_184cda4, Data_17e37bc, papyrus::Scroll::Cast, a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_17e37bc, Data_184cda4, true);
}
