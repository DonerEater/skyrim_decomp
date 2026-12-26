// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, VPtrDispatch1.h, ActiveMagicEffect_9fbb50.h, FreeFunction_9fbbc0.h, FreeFunction_9fded0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0x9fc550 RegisterActiveMagicEffectNatives
// CI hash: 0x9fc550 ?RegisterActiveMagicEffectNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_9fc550.h"

// Binds 25 native functions and lets 5 of them run from tasklets.
void RegisterActiveMagicEffectNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction1<ActiveEffect, void, TESForm*>(kAddInventoryEventFilterName_1993538, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectAddInventoryEventFilter_9fba70), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_1992f20, kAddInventoryEventFilterName_1993538, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kDispelName_17dffd0, Data_1992f20, reinterpret_cast<void*>(Function9fded0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, EffectSetting*>(kGetBaseObjectName_1993550, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectGetBaseObject_9fdee0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, Actor*>(kGetCasterActorName_1993560, Data_1992f20, reinterpret_cast<void*>(papyrus::ActiveMagicEffect::GetCasterActor), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, Actor*>(kGetTargetActorName_1993570, Data_1992f20, reinterpret_cast<void*>(Function9fbbc0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<ActiveEffect, bool, TESObjectREFR*, const BSFixedString&>(kRegisterForAnimationEventName_1993580, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForAnimationEvent_9fbbe0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<ActiveEffect, void, Actor*, TESObjectREFR*>(kRegisterForLOSName_19935a0, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForLOS_9fbcc0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<ActiveEffect, void, Actor*, TESObjectREFR*>(kRegisterForSingleLOSGainName_19935b0, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForSingleLOSGain_9fbd50), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<ActiveEffect, void, Actor*, TESObjectREFR*>(kRegisterForSingleLOSLostName_19935d0, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForSingleLOSLost_9fbde0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<ActiveEffect, void, float>(kRegisterForSingleUpdateName_19935f0, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForSingleUpdate_9fbe70), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<ActiveEffect, void, float>(kRegisterForSingleUpdateGameTimeName_1993608, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForSingleUpdateGameTime_9fbed0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kRegisterForSleepName_1993628, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForSleep_9fbf30), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kRegisterForTrackedStatsEventName_1993640, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForTrackedStatsEvent_9fbf80), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<ActiveEffect, void, float>(kRegisterForUpdateName_1993660, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForUpdate_9fbfd0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<ActiveEffect, void, float>(kRegisterForUpdateGameTimeName_1993678, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRegisterForUpdateGameTime_9fc030), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kRemoveAllInventoryEventFiltersName_1993698, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRemoveAllInventoryEventFilters_9fc090), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_1992f20, kRemoveAllInventoryEventFiltersName_1993698, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction1<ActiveEffect, void, TESForm*>(kRemoveInventoryEventFilterName_19936b8, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectRemoveInventoryEventFilter_9fc0e0), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_1992f20, kRemoveInventoryEventFilterName_19936b8, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kStartObjectProfilingName_19936d8, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectStartObjectProfiling_9fc150), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_1992f20, kStartObjectProfilingName_19936d8, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kStopObjectProfilingName_19936f0, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectStopObjectProfiling_9fc1e0), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(Data_1992f20, kStopObjectProfilingName_19936f0, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction2<ActiveEffect, void, TESObjectREFR*, const BSFixedString&>(kUnregisterForAnimationEventName_1993708, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectUnregisterForAnimationEvent_9fc270), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<ActiveEffect, void, Actor*, TESObjectREFR*>(kUnregisterForLOSName_1993728, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectUnregisterForLOS_9fc350), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kUnregisterForSleepName_1993740, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectUnregisterForSleep_9fc3f0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kUnregisterForTrackedStatsEventName_1993758, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectUnregisterForTrackedStatsEvent_9fc440), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kUnregisterForUpdateName_1993778, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectUnregisterForUpdate_9fc490), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<ActiveEffect, void>(kUnregisterForUpdateGameTimeName_1993790, Data_1992f20, reinterpret_cast<void*>(ActiveMagicEffectUnregisterForUpdateGameTime_9fc4e0), a_vm));
}
