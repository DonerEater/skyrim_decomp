// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a392a0.h, FreeFunction_a37690.h, FreeFunction_a392b0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa37fe0 RegisterFormNatives
// CI hash: 0xa37fe0 ?RegisterFormNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a37fe0.h"

// Binds 22 native functions and lets 2 of them run from tasklets.
void RegisterFormNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, std::uint32_t>(kGetFormIDName_19a5608, kFormScriptName_1845a80, reinterpret_cast<void*>(Functiona392a0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, std::int32_t>(kGetGoldValueName_19a5618, kFormScriptName_1845a80, reinterpret_cast<void*>(GetGoldValue), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESForm, bool, BGSKeyword*>(kHasKeywordName_1850548, kFormScriptName_1845a80, reinterpret_cast<void*>(FormHasKeyword_a376d0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, bool>(kPlayerKnowsName_184fe48, kFormScriptName_1845a80, reinterpret_cast<void*>(Functiona392b0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESForm, bool, TESObjectREFR*, const BSFixedString&>(kRegisterForAnimationEventName_1993580, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForAnimationEvent_a37740), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESForm, void, Actor*, TESObjectREFR*>(kRegisterForLOSName_19935a0, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForLOS_a37820), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESForm, void, Actor*, TESObjectREFR*>(kRegisterForSingleLOSGainName_19935b0, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForSingleLOSGain_a378b0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESForm, void, Actor*, TESObjectREFR*>(kRegisterForSingleLOSLostName_19935d0, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForSingleLOSLost_a37940), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESForm, void, float>(kRegisterForSingleUpdateName_19935f0, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForSingleUpdate_a379d0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESForm, void, float>(kRegisterForSingleUpdateGameTimeName_1993608, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForSingleUpdateGameTime_a37a30), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, void>(kRegisterForSleepName_1993628, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForSleep_a37a90), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, void>(kRegisterForTrackedStatsEventName_1993640, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForTrackedStatsEvent_a37ae0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESForm, void, float>(kRegisterForUpdateName_1993660, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForUpdate_a37b30), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESForm, void, float>(kRegisterForUpdateGameTimeName_1993678, kFormScriptName_1845a80, reinterpret_cast<void*>(FormRegisterForUpdateGameTime_a37b90), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, void>(kStartObjectProfilingName_19936d8, kFormScriptName_1845a80, reinterpret_cast<void*>(FormStartObjectProfiling_a37bf0), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kFormScriptName_1845a80, kStartObjectProfilingName_19936d8, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, void>(kStopObjectProfilingName_19936f0, kFormScriptName_1845a80, reinterpret_cast<void*>(FormStopObjectProfiling_a37c80), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kFormScriptName_1845a80, kStopObjectProfilingName_19936f0, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESForm, void, TESObjectREFR*, const BSFixedString&>(kUnregisterForAnimationEventName_1993708, kFormScriptName_1845a80, reinterpret_cast<void*>(FormUnregisterForAnimationEvent_a37d10), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESForm, void, Actor*, TESObjectREFR*>(kUnregisterForLOSName_1993728, kFormScriptName_1845a80, reinterpret_cast<void*>(FormUnregisterForLOS_a37de0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, void>(kUnregisterForSleepName_1993740, kFormScriptName_1845a80, reinterpret_cast<void*>(FormUnregisterForSleep_a37e80), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, void>(kUnregisterForTrackedStatsEventName_1993758, kFormScriptName_1845a80, reinterpret_cast<void*>(FormUnregisterForTrackedStatsEvent_a37ed0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, void>(kUnregisterForUpdateName_1993778, kFormScriptName_1845a80, reinterpret_cast<void*>(FormUnregisterForUpdate_a37f20), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESForm, void>(kUnregisterForUpdateGameTimeName_1993790, kFormScriptName_1845a80, reinterpret_cast<void*>(FormUnregisterForUpdateGameTime_a37f70), a_vm));
}
