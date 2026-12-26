// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_18457a8, SendNative, SendAndWaitNative: GUESS(low); Data_18457a8 is a placeholder name from the included header, here the name of the script class
// 0xa16150 RegisterKeywordNatives
// CI hash: 0xa16150 ?RegisterKeywordNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses as the header says
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a16150.h"

// Gives the script machine the two native functions of the keyword script class.
void RegisterKeywordNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    // The tables of both functions name the two numbers as unsigned, the merged callbacks take them as signed.
    using SendNative = NativeFunction5_a16150<BGSKeyword, void, BGSLocation*, TESObjectREFR*, TESObjectREFR*, std::uint32_t, std::uint32_t>;
    a_vm.ptr->BindNativeMethod(new SendNative(
        Data_199a6d8, Data_18457a8, reinterpret_cast<SendNative::Stub>(papyrus::Keyword::SendStoryEvent), a_vm));

    using SendAndWaitNative = NativeLatentFunction5_a16150<BGSKeyword, bool, BGSLocation*, TESObjectREFR*, TESObjectREFR*, std::uint32_t, std::uint32_t>;
    a_vm.ptr->BindNativeMethod(new SendAndWaitNative(
        Data_199a6e8, Data_18457a8, reinterpret_cast<SendAndWaitNative::Stub>(papyrus::Keyword::SendStoryEventAndWait), a_vm));
}
