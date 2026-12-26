// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_1810868: GUESS(low); placeholder name from the included header, here the name of the script class
// 0xa34130 RegisterEffectShaderNatives
// CI hash: 0xa34130 ?RegisterEffectShaderNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses as the header says
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a34130.h"

// Gives the script machine the two native functions of the effect shader script class.
void RegisterEffectShaderNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction2_a34130<TESEffectShader, void, TESObjectREFR*, float>(
        Data_199c790, Data_1810868, papyrus::EffectShader::Play, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1_a34130<TESEffectShader, void, TESObjectREFR*>(
        Data_199c798, Data_1810868, papyrus::EffectShader::Functiona340d0, a_vm));
}
