// Source exposure: mixed (CrashLogger PDB names; run-time type names in the image; the pinned image listing; declarations of skyrim/papyrus/FreeFunction_a62a00.h and leaves/VPtrDispatch1.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0xa135b0 (unmapped/support/FreeFunction_a135b0.cpp), on the declarations named in the header; which functions are registered, and their names, are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: FreeFunction_a1a0f0.h.
// Data_1833070: from leaves/VPtrDispatch1.h, labelled there; here the name of the script class
// HelpNative, ResetHelpNative: GUESS(low)
// 0xa1a0f0 RegisterMessageNatives
// CI hash: 0xa1a0f0 ?RegisterMessageNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses as the header says
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a1a0f0.h"

#include "leaves/VPtrDispatch1.h"

// Gives the script machine the three native functions of the message script class.
void RegisterMessageNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction9_a1a0f0<BGSMessage, std::int32_t, float, float, float, float, float, float, float, float, float>(
        Data_1845cc4, Data_1833070, papyrus::Message::Show, a_vm));

    using HelpNative = NativeFunction4_a1a0f0<BGSMessage, void, const BSFixedString&, float, float, std::int32_t>;
    a_vm.ptr->BindNativeMethod(new HelpNative(
        Data_199bab0, Data_1833070, Functiona19ff0, a_vm));

    using ResetHelpNative = NativeFunction1_a2ebd0<BSScript::StaticFunctionTag, void, const BSFixedString&>;
    a_vm.ptr->BindNativeMethod(new ResetHelpNative(
        Data_199bac8, Data_1833070, Functiona1b010, a_vm));
}
