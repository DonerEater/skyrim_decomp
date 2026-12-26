// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a3e030.h, FreeFunction_a3e040.h, FreeFunction_a3e050.h, FreeFunction_a3e090.h, FreeFunction_a3e0a0.h, FreeFunction_a3cab0.h, FreeFunction_a3cad0.h, FreeFunction_a3e070.h, FreeFunction_a3e080.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa3cb40 RegisterActorBaseNatives
// CI hash: 0xa3cb40 ?RegisterActorBaseNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a3cb40.h"

// Binds the 13 native functions of the script class ActorBase. The name of this function is ours, labelled in the header.
void RegisterActorBaseNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, TESClass*>(kGetClassName_19a6e28, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3e030), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, std::int32_t>(kGetDeadCountName_184d1a0, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3cab0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, BGSListForm*>(kGetGiftFilterName_19a6e38, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3e040), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, TESRace*>(kGetRaceName_19991c8, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3e050), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, std::int32_t>(kGetSexName_19a6e48, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(ActorBaseGetSex_a3e060), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, bool>(kIsEssentialName_184ee80, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3e070), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, bool>(kIsInvulnerableName_184a4e0, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3e080), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, bool>(kIsProtectedName_184fd20, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3e090), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESNPC, bool>(kIsUniqueName_1850cd8, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3e0a0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESNPC, void, bool>(kSetEssentialName_184cb20, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(ActorBaseSetEssential_a3e0b0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESNPC, void, bool>(kSetInvulnerableName_19a6e50, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(ActorBaseSetInvulnerable_a3e100), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESNPC, void, bool>(kSetProtectedName_19a6e60, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(ActorBaseSetProtected_a3e120), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESNPC, void, BGSOutfit*, bool>(kSetOutfitName_1999590, kActorBaseScriptName_19a68d8, reinterpret_cast<void*>(Functiona3cad0), a_vm));
}
