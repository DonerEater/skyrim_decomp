// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: written from the pinned image listing, on the declarations named in the header; the body is a twin of 0xa3b180 (skyrim/papyrus/FreeFunction_a3b180.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_1813378, RevertNative: GUESS(low); Data_1813378 is a placeholder name from the included header, here the name of the script class
// Functiona3c6f0: declared and labelled in the included headers
// 0xa3c310 RegisterLeveledSpellNatives
// CI hash: 0xa3c310 ?RegisterLeveledSpellNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from its twin 0xa3b180 (skyrim/papyrus/FreeFunction_a3b180.cpp), which follows RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a3c310.h"

#include "leaves/VPtrDispatch2.h"
#include "unmapped/wrappers/FreeFunction_a3c6f0.h"

// Gives the script machine the two native functions of the leveled spell script class.
void RegisterLeveledSpellNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction2_a3b180<TESLevSpell, void, TESForm*, std::uint32_t>(
        Data_19a2500, Data_1813378, Functiona3c230, a_vm));

    // The merged callback types its script machine and list with placeholders.
    using RevertNative = NativeFunction0_a2ebd0<TESLevSpell, void>;
    a_vm.ptr->BindNativeMethod(new RevertNative(
        Data_19a2530, Data_1813378, reinterpret_cast<RevertNative::Stub>(Functiona3c6f0), a_vm));
}
