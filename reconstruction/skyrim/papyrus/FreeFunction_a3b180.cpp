// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_19a5f60, RevertNative: GUESS(low); Data_19a5f60 is a placeholder name from the included header, here the name of the script class
// Functiona3b560: declared and labelled in the included headers
// 0xa3b180 RegisterLeveledActorNatives
// CI hash: 0xa3b180 ?RegisterLeveledActorNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a3b180.h"

#include "leaves/VPtrDispatch2.h"
#include "unmapped/wrappers/FreeFunction_a3b560.h"

// Gives the script machine the two native functions of the leveled actor script class.
void RegisterLeveledActorNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction2_a3b180<TESLevCharacter, void, TESForm*, std::uint32_t>(
        Data_19a2500, Data_19a5f60, Functiona3b0a0, a_vm));

    // The merged callback types its script machine and list with placeholders.
    using RevertNative = NativeFunction0_a2ebd0<TESLevCharacter, void>;
    a_vm.ptr->BindNativeMethod(new RevertNative(
        Data_19a2530, Data_19a5f60, reinterpret_cast<RevertNative::Stub>(Functiona3b560), a_vm));
}
