// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations named in the header; the shape of the body follows unmapped/support/FreeFunction_a135b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Data_17e3600, HostileNative, LoadNative: GUESS(low); Data_17e3600 is a placeholder name from the included header, here the name of the script class
// Functiona33f30, Functiona33f50, kIsHostileName_1999858: declared and labelled in the included headers
// 0xa33140 RegisterSpellNatives
// CI hash: 0xa33140 ?RegisterSpellNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: the compared body, from RegisterPotionNatives in unmapped/support/FreeFunction_a135b0.cpp (0xa135b0); the constructors it uses after skyrim/papyrus/FreeFunction_a34130.h (pull request 4603 at b1d25081d4, same contributor, MIT) and FreeFunction_a2ebd0.h (pull request 4634 at 25741b858b, same contributor, MIT), as the headers say
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a33140.h"

#include "leaves/VPtrDispatch1.h"
#include "unmapped/wrappers/FreeFunction_a33f30.h"
#include "unmapped/wrappers/FreeFunction_a33f50.h"

// Gives the script machine the five native functions of the spell script class and lets the first two be
// called from tasklets.
void RegisterSpellNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction2_a33140<SpellItem, void, TESObjectREFR*, TESObjectREFR*>(
        Data_184cda4, Data_17e3600, papyrus::SPELL::Cast, a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_17e3600, Data_184cda4, true);

    a_vm.ptr->BindNativeMethod(new NativeLatentFunction3_a33140<SpellItem, void, TESObjectREFR*, Actor*, TESObjectREFR*>(
        Data_19a3718, Data_17e3600, papyrus::SPELL::RemoteCast, a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_17e3600, Data_19a3718, true);

    // The merged callbacks type their script machine and spell with placeholders.
    using HostileNative = NativeFunction0_a1b7d0<SpellItem, bool>;
    a_vm.ptr->BindNativeMethod(new HostileNative(
        kIsHostileName_1999858, Data_17e3600, reinterpret_cast<HostileNative::Stub>(Functiona33f30), a_vm));

    using LoadNative = NativeFunction0_a1b7d0<SpellItem, void>;
    a_vm.ptr->BindNativeMethod(new LoadNative(
        Data_19a3728, Data_17e3600, Functiona33f40, a_vm));
    a_vm.ptr->BindNativeMethod(new LoadNative(
        Data_19a3730, Data_17e3600, reinterpret_cast<LoadNative::Stub>(Functiona33f50), a_vm));
}
