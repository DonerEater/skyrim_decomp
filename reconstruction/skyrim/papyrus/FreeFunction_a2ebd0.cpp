// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_17e1f98, HostileNative, LearnNative: GUESS(low); Data_17e1f98 is a placeholder name from the included header, here the name of the script class
// Functiona2f0f0, Functiona2f110: declared and labelled in the included headers
// 0xa2ebd0 RegisterIngredientNatives
// CI hash: 0xa2ebd0 ?RegisterIngredientNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a2ebd0.h"

#include "bsscript/FreeFunction_a2f110.h"
#include "leaves/VPtrDispatch1.h"
#include "unmapped/wrappers/FreeFunction_a2f0f0.h"

// Gives the script machine the four native functions of the ingredient script class.
void RegisterIngredientNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    // The merged callbacks type their script machine and ingredient with placeholders.
    using HostileNative = NativeFunction0_a2ebd0<IngredientItem, bool>;
    a_vm.ptr->BindNativeMethod(new HostileNative(
        kIsHostileName_1999858, Data_17e1f98, reinterpret_cast<HostileNative::Stub>(Functiona2f0f0), a_vm));

    using LearnNative = NativeFunction1_a2ebd0<IngredientItem, void, std::uint32_t>;
    a_vm.ptr->BindNativeMethod(new LearnNative(
        Data_19a1e58, Data_17e1f98, reinterpret_cast<LearnNative::Stub>(Functiona2f110), a_vm));

    a_vm.ptr->BindNativeMethod(new NativeFunction0_a2ebd0<IngredientItem, std::uint32_t>(
        Data_19a1e68, Data_17e1f98, Functiona2f120, a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0_a2ebd0<IngredientItem, void>(
        Data_19a1e78, Data_17e1f98, Functiona2f100, a_vm));
}
