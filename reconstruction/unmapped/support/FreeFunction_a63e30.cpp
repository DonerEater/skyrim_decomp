// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a63d70.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa63e30 RegisterWeatherNatives
// CI hash: 0xa63e30 ?RegisterWeatherNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a63e30.h"

// Binds 9 native functions.
void RegisterWeatherNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, void>(kReleaseOverrideName_19b2188, kWeatherScriptName_182af30, reinterpret_cast<void*>(WeatherReleaseOverride_a651b0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, TESWeather*>(kGetCurrentWeatherName_19b2198, kWeatherScriptName_182af30, reinterpret_cast<void*>(WeatherGetCurrentWeather_a65130), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, TESWeather*>(kGetOutgoingWeatherName_19b21b0, kWeatherScriptName_182af30, reinterpret_cast<void*>(WeatherGetOutgoingWeather_a65170), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, float>(kGetCurrentWeatherTransitionName_19b21c8, kWeatherScriptName_182af30, reinterpret_cast<void*>(WeatherGetCurrentWeatherTransition_a65150), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, std::uint32_t>(kGetSkyModeName_19b21e8, kWeatherScriptName_182af30, reinterpret_cast<void*>(WeatherGetSkyMode_a65190), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, TESWeather*, std::uint32_t>(kFindWeatherName_19b21f8, kWeatherScriptName_182af30, reinterpret_cast<void*>(WeatherFindWeather_a65110), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESWeather, void, bool>(kForceActiveName_19b2208, kWeatherScriptName_182af30, reinterpret_cast<void*>(Functiona63d70), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESWeather, void, bool, bool>(kSetActiveName_19b10c0, kWeatherScriptName_182af30, reinterpret_cast<void*>(WeatherSetActive_a63d90), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESWeather, std::int32_t>(kGetClassificationName_19b2218, kWeatherScriptName_182af30, reinterpret_cast<void*>(WeatherGetClassification_a63dd0), a_vm));
}
