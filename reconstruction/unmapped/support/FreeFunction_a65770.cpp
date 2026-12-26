// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a65420.h, FreeFunction_a668d0.h, FreeFunction_a65400.h, FreeFunction_a66830.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa65770 RegisterUtilityNatives
// CI hash: 0xa65770 ?RegisterUtilityNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a65770.h"

// Binds 13 native functions.
void RegisterUtilityNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction1<StaticFunctionTag, const BSFixedString&, float>(kGameTimeToStringName_19b2908, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilityGameTimeToString_a65210), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, float>(kGetCurrentGameTimeName_19b2920, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilityGetCurrentGameTime_a66820), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, float>(kGetCurrentRealTimeName_19b2938, kUtilityScriptName_19b2900, reinterpret_cast<void*>(Functiona65400), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, bool>(kIsInMenuModeName_19b2950, kUtilityScriptName_19b2900, reinterpret_cast<void*>(Functiona66830), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, std::int32_t, std::int32_t, std::int32_t>(kRandomIntName_19b2960, kUtilityScriptName_19b2900, reinterpret_cast<void*>(RandomInt), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, float, float, float>(kRandomFloatName_19b2970, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilityRandomFloat_a66850), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, void, const BSFixedString&, bool>(kSetINIBoolName_19b2980, kUtilityScriptName_19b2900, reinterpret_cast<void*>(SetINIBool), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, void, const BSFixedString&, float>(kSetINIFloatName_19b2990, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilitySetINIFloat_a654d0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, void, const BSFixedString&, std::int32_t>(kSetINIIntName_19b29a0, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilitySetINIInt_a65580), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, void, const BSFixedString&, const BSFixedString&>(kSetINIStringName_19b29b0, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilitySetINIString_a65630), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction1<StaticFunctionTag, void, float>(kWaitName_1b54550, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilityWait_a656e0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction1<StaticFunctionTag, void, float>(kWaitGameTimeName_19b29c0, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilityWaitGameTime_a65710), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction1<StaticFunctionTag, void, float>(kWaitMenuModeName_19b29d0, kUtilityScriptName_19b2900, reinterpret_cast<void*>(UtilityWaitMenuMode_a65740), a_vm));
}
