// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_1812e50, AddNative, RevertNative: GUESS(low); Data_1812e50 is a placeholder name from the included header, here the name of the script class
// AddForm, Functiona3be00: declared and labelled in the included headers
// 0xa3ba00 RegisterLeveledItemNatives
// CI hash: 0xa3ba00 ?RegisterLeveledItemNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a3ba00.h"

#include "FreeFunction_a3b920.h"
#include "leaves/VPtrDispatch2.h"
#include "unmapped/wrappers/FreeFunction_a3be00.h"

// Gives the script machine the two native functions of the leveled item script class.
void RegisterLeveledItemNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    // The merged callbacks type their script machine, list and form with placeholders, and the first one takes
    // its two numbers as 16-bit values where the table of the function names whole numbers.
    using AddNative = NativeFunction3_a3ba00<TESLevItem, void, TESForm*, std::uint32_t, std::uint32_t>;
    a_vm.ptr->BindNativeMethod(new AddNative(
        Data_19a2500, Data_1812e50, reinterpret_cast<AddNative::Stub>(AddForm), a_vm));

    using RevertNative = NativeFunction0_a2ebd0<TESLevItem, void>;
    a_vm.ptr->BindNativeMethod(new RevertNative(
        Data_19a2530, Data_1812e50, reinterpret_cast<RevertNative::Stub>(Functiona3be00), a_vm));
}
