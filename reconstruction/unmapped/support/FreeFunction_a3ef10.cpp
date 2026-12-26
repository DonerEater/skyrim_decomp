// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a3ff80.h, FreeFunction_a3ff90.h, FreeFunction_a3ffb0.h, Ownera3ed30.h, FreeFunction_a3ff60.h, FreeFunction_a3ff70.h, FreeFunction_a3ffa0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa3ef10 RegisterCellNatives
// CI hash: 0xa3ef10 ?RegisterCellNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a3ef10.h"

// Binds 11 native functions.
void RegisterCellNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESObjectCELL, TESNPC*>(kGetActorOwnerName_19a7ba0, kCellScriptName_18215a8, reinterpret_cast<void*>(Ownera3ed30::Functiona3ed30), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESObjectCELL, TESFaction*>(kGetFactionOwnerName_19a7bb0, kCellScriptName_18215a8, reinterpret_cast<void*>(CellGetFactionOwner_a3ed60), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESObjectCELL, bool>(kIsAttachedName_19a7bc0, kCellScriptName_18215a8, reinterpret_cast<void*>(Functiona3ff60), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESObjectCELL, bool>(kIsInteriorName_19a7bd0, kCellScriptName_18215a8, reinterpret_cast<void*>(Functiona3ff70), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESObjectCELL, void>(kResetName_197fb20, kCellScriptName_18215a8, reinterpret_cast<void*>(CellReset_a3ed90), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESObjectCELL, void, TESNPC*>(kSetActorOwnerName_19a7be0, kCellScriptName_18215a8, reinterpret_cast<void*>(Functiona3ff80), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESObjectCELL, void, TESFaction*>(kSetFactionOwnerName_19a7bf0, kCellScriptName_18215a8, reinterpret_cast<void*>(Functiona3ff90), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction6<TESObjectCELL, void, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t>(kSetFogColorName_19a7c00, kCellScriptName_18215a8, reinterpret_cast<void*>(CellSetFogColor_a3ee00), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESObjectCELL, void, float, float>(kSetFogPlanesName_19a7c10, kCellScriptName_18215a8, reinterpret_cast<void*>(CellSetFogPlanes_a3eea0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESObjectCELL, void, float>(kSetFogPowerName_19a7c20, kCellScriptName_18215a8, reinterpret_cast<void*>(Functiona3ffa0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESObjectCELL, void, bool>(kSetPublicName_19a7c30, kCellScriptName_18215a8, reinterpret_cast<void*>(Functiona3ffb0), a_vm));
}
