// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_199c600: GUESS(low); placeholder name from the included header, here the name of the script class
// 0xa1ca70 RegisterVisualEffectNatives
// CI hash: 0xa1ca70 ?RegisterVisualEffectNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses as the header says
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a1ca70.h"

// Gives the script machine the two native functions of the visual effect script class.
void RegisterVisualEffectNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction3_a1ca70<BGSReferenceEffect, void, TESObjectREFR*, float, TESObjectREFR*>(
        Data_199c790, Data_199c600, papyrus::VisualEffect::Play, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1_a34130<BGSReferenceEffect, void, TESObjectREFR*>(
        Data_199c798, Data_199c600, papyrus::VisualEffect::Stop, a_vm));
}
