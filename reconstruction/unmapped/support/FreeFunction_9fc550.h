// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, VPtrDispatch1.h, ActiveMagicEffect_9fbb50.h, FreeFunction_9fbbc0.h, FreeFunction_9fded0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// papyrus::ActiveMagicEffect::GetCasterActor, ActiveEffect, Actor, EffectSetting, NativeFunction0, NativeFunction1, NativeFunction2, TESForm, TESObjectREFR, kNativeRegistrationContext, Function9fbbc0, Function9fded0, AutoMemContext, context: from skyrim/papyrus/ActiveMagicEffect_9fbb50.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_9fbbc0.h, unmapped/wrappers/FreeFunction_9fded0.h, labelled there
// RegisterActiveMagicEffectNatives, a_vm, kAddInventoryEventFilterName_1993538, kDispelName_17dffd0, kGetBaseObjectName_1993550, kGetCasterActorName_1993560, kGetTargetActorName_1993570, kRegisterForAnimationEventName_1993580, kRegisterForLOSName_19935a0, kRegisterForSingleLOSGainName_19935b0, kRegisterForSingleLOSLostName_19935d0, kRegisterForSingleUpdateName_19935f0, kRegisterForSingleUpdateGameTimeName_1993608, kRegisterForSleepName_1993628, kRegisterForTrackedStatsEventName_1993640, kRegisterForUpdateName_1993660, kRegisterForUpdateGameTimeName_1993678, kRemoveAllInventoryEventFiltersName_1993698, kRemoveInventoryEventFilterName_19936b8, kStartObjectProfilingName_19936d8, kStopObjectProfilingName_19936f0, kUnregisterForAnimationEventName_1993708, kUnregisterForLOSName_1993728, kUnregisterForSleepName_1993740, kUnregisterForTrackedStatsEventName_1993758, kUnregisterForUpdateName_1993778, kUnregisterForUpdateGameTimeName_1993790: GUESS(low); after the script class and function names the registration passes
// ActiveMagicEffectAddInventoryEventFilter_9fba70, ActiveMagicEffectGetBaseObject_9fdee0, ActiveMagicEffectRegisterForAnimationEvent_9fbbe0, ActiveMagicEffectRegisterForLOS_9fbcc0, ActiveMagicEffectRegisterForSingleLOSGain_9fbd50, ActiveMagicEffectRegisterForSingleLOSLost_9fbde0, ActiveMagicEffectRegisterForSingleUpdate_9fbe70, ActiveMagicEffectRegisterForSingleUpdateGameTime_9fbed0, ActiveMagicEffectRegisterForSleep_9fbf30, ActiveMagicEffectRegisterForTrackedStatsEvent_9fbf80, ActiveMagicEffectRegisterForUpdate_9fbfd0, ActiveMagicEffectRegisterForUpdateGameTime_9fc030, ActiveMagicEffectRemoveAllInventoryEventFilters_9fc090, ActiveMagicEffectRemoveInventoryEventFilter_9fc0e0, ActiveMagicEffectStartObjectProfiling_9fc150, ActiveMagicEffectStopObjectProfiling_9fc1e0, ActiveMagicEffectUnregisterForAnimationEvent_9fc270, ActiveMagicEffectUnregisterForLOS_9fc350, ActiveMagicEffectUnregisterForSleep_9fc3f0, ActiveMagicEffectUnregisterForTrackedStatsEvent_9fc440, ActiveMagicEffectUnregisterForUpdate_9fc490, ActiveMagicEffectUnregisterForUpdateGameTime_9fc4e0: GUESS(low); after the script class and function name each is registered under
// Data_1992f20: GUESS(low); placeholder name from the included header, here a script class or function name
// Adapted bodies: none.
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "leaves/VPtrDispatch1.h"
#include "skyrim/papyrus/ActiveMagicEffect_9fbb50.h"
#include "unmapped/wrappers/FreeFunction_9fbbc0.h"
#include "unmapped/wrappers/FreeFunction_9fded0.h"

// The texts the class and its functions are registered under.
extern const char kAddInventoryEventFilterName_1993538[];
extern const char kDispelName_17dffd0[];
extern const char kGetBaseObjectName_1993550[];
extern const char kGetCasterActorName_1993560[];
extern const char kGetTargetActorName_1993570[];
extern const char kRegisterForAnimationEventName_1993580[];
extern const char kRegisterForLOSName_19935a0[];
extern const char kRegisterForSingleLOSGainName_19935b0[];
extern const char kRegisterForSingleLOSLostName_19935d0[];
extern const char kRegisterForSingleUpdateName_19935f0[];
extern const char kRegisterForSingleUpdateGameTimeName_1993608[];
extern const char kRegisterForSleepName_1993628[];
extern const char kRegisterForTrackedStatsEventName_1993640[];
extern const char kRegisterForUpdateName_1993660[];
extern const char kRegisterForUpdateGameTimeName_1993678[];
extern const char kRemoveAllInventoryEventFiltersName_1993698[];
extern const char kRemoveInventoryEventFilterName_19936b8[];
extern const char kStartObjectProfilingName_19936d8[];
extern const char kStopObjectProfilingName_19936f0[];
extern const char kUnregisterForAnimationEventName_1993708[];
extern const char kUnregisterForLOSName_1993728[];
extern const char kUnregisterForSleepName_1993740[];
extern const char kUnregisterForTrackedStatsEventName_1993758[];
extern const char kUnregisterForUpdateName_1993778[];
extern const char kUnregisterForUpdateGameTimeName_1993790[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void ActiveMagicEffectGetBaseObject_9fdee0();
void ActiveMagicEffectRegisterForAnimationEvent_9fbbe0();
void ActiveMagicEffectUnregisterForAnimationEvent_9fc270();

// The project has these natives under the placeholder names beside them, as member functions or in headers that cannot be included together with the others here; only their addresses are passed on.
void ActiveMagicEffectAddInventoryEventFilter_9fba70();  // Function9fba70, skyrim/magic/ActiveMagicEffect_9fba70.cpp
void ActiveMagicEffectRegisterForLOS_9fbcc0();  // Function_9fbcc0::Function9fbcc0, unmapped/support/Function_9fbcc0.cpp
void ActiveMagicEffectRegisterForSingleLOSGain_9fbd50();  // Function_9fbd50::Function9fbd50, unmapped/support/Function_9fbd50.cpp
void ActiveMagicEffectRegisterForSingleLOSLost_9fbde0();  // Function_9fbde0::Function9fbde0, unmapped/support/Function_9fbde0.cpp
void ActiveMagicEffectRegisterForSingleUpdate_9fbe70();  // Obj9fbe70::Function9fbe70, unmapped/support/Obj9fbe70.cpp
void ActiveMagicEffectRegisterForSingleUpdateGameTime_9fbed0();  // Obj9fbed0::Function9fbed0, unmapped/support/Obj9fbed0.cpp
void ActiveMagicEffectRegisterForSleep_9fbf30();  // Function_9fbf30::Function9fbf30, unmapped/support/Function_9fbf30.cpp
void ActiveMagicEffectRegisterForTrackedStatsEvent_9fbf80();  // Function_9fbf80::Function9fbf80, unmapped/support/Function_9fbf80.cpp
void ActiveMagicEffectRegisterForUpdate_9fbfd0();  // Obj9fbfd0::Function9fbfd0, unmapped/support/Obj9fbfd0.cpp
void ActiveMagicEffectRegisterForUpdateGameTime_9fc030();  // Obj9fc030::Function9fc030, unmapped/support/Obj9fc030.cpp
void ActiveMagicEffectRemoveAllInventoryEventFilters_9fc090();  // Function_9fc090::Function9fc090, unmapped/support/Function_9fc090.cpp
void ActiveMagicEffectRemoveInventoryEventFilter_9fc0e0();  // Obj9fc0e0::Function9fc0e0, unmapped/support/Obj9fc0e0.cpp
void ActiveMagicEffectStartObjectProfiling_9fc150();  // Obj9fc150::Function9fc150, unmapped/support/Obj9fc150.cpp
void ActiveMagicEffectStopObjectProfiling_9fc1e0();  // Obj9fc1e0::Function9fc1e0, unmapped/support/Obj9fc1e0.cpp
void ActiveMagicEffectUnregisterForLOS_9fc350();  // Obj9fc350::Function9fc350, unmapped/support/Obj9fc350.cpp
void ActiveMagicEffectUnregisterForSleep_9fc3f0();  // Function_9fc3f0::Function9fc3f0, unmapped/support/Function_9fc3f0.cpp
void ActiveMagicEffectUnregisterForTrackedStatsEvent_9fc440();  // Function_9fc440::Function9fc440, unmapped/support/Function_9fc440.cpp
void ActiveMagicEffectUnregisterForUpdate_9fc490();  // Function_9fc490::Function9fc490, unmapped/support/Function_9fc490.cpp
void ActiveMagicEffectUnregisterForUpdateGameTime_9fc4e0();  // Function_9fc4e0::Function9fc4e0, unmapped/support/Function_9fc4e0.cpp

// Gives the script machine the native functions of the active magic effect script class.
void RegisterActiveMagicEffectNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0x9fc550
