// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a392a0.h, FreeFunction_a37690.h, FreeFunction_a392b0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Functiona392a0, GetGoldValue, Actor, BGSKeyword, NativeFunction0, NativeFunction1, NativeFunction2, TESForm, TESObjectREFR, kNativeRegistrationContext, Functiona392b0: from bsscript/FreeFunction_a392a0.h, unmapped/support/FreeFunction_a37690.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a392b0.h, labelled there
// RegisterFormNatives, a_vm, kGetFormIDName_19a5608, kFormScriptName_1845a80, kGetGoldValueName_19a5618, kHasKeywordName_1850548, kPlayerKnowsName_184fe48, kRegisterForAnimationEventName_1993580, kRegisterForLOSName_19935a0, kRegisterForSingleLOSGainName_19935b0, kRegisterForSingleLOSLostName_19935d0, kRegisterForSingleUpdateName_19935f0, kRegisterForSingleUpdateGameTimeName_1993608, kRegisterForSleepName_1993628, kRegisterForTrackedStatsEventName_1993640, kRegisterForUpdateName_1993660, kRegisterForUpdateGameTimeName_1993678, kStartObjectProfilingName_19936d8, kStopObjectProfilingName_19936f0, kUnregisterForAnimationEventName_1993708, kUnregisterForLOSName_1993728, kUnregisterForSleepName_1993740, kUnregisterForTrackedStatsEventName_1993758, kUnregisterForUpdateName_1993778, kUnregisterForUpdateGameTimeName_1993790: GUESS(low); after the script class and function names the registration passes
// FormHasKeyword_a376d0, FormRegisterForAnimationEvent_a37740, FormRegisterForLOS_a37820, FormRegisterForSingleLOSGain_a378b0, FormRegisterForSingleLOSLost_a37940, FormRegisterForSingleUpdate_a379d0, FormRegisterForSingleUpdateGameTime_a37a30, FormRegisterForSleep_a37a90, FormRegisterForTrackedStatsEvent_a37ae0, FormRegisterForUpdate_a37b30, FormRegisterForUpdateGameTime_a37b90, FormStartObjectProfiling_a37bf0, FormStopObjectProfiling_a37c80, FormUnregisterForAnimationEvent_a37d10, FormUnregisterForLOS_a37de0, FormUnregisterForSleep_a37e80, FormUnregisterForTrackedStatsEvent_a37ed0, FormUnregisterForUpdate_a37f20, FormUnregisterForUpdateGameTime_a37f70: GUESS(low); after the script class and function name each is registered under
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "bsscript/FreeFunction_a392a0.h"
#include "unmapped/support/FreeFunction_a37690.h"
#include "unmapped/wrappers/FreeFunction_a392b0.h"

// The names scripts know the class and its functions by.
extern const char kGetFormIDName_19a5608[];
extern const char kFormScriptName_1845a80[];
extern const char kGetGoldValueName_19a5618[];
extern const char kHasKeywordName_1850548[];
extern const char kPlayerKnowsName_184fe48[];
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
void FormHasKeyword_a376d0();
void FormRegisterForAnimationEvent_a37740();
void FormRegisterForLOS_a37820();
void FormRegisterForSingleLOSGain_a378b0();
void FormRegisterForSingleLOSLost_a37940();
void FormRegisterForSingleUpdate_a379d0();
void FormRegisterForSingleUpdateGameTime_a37a30();
void FormRegisterForSleep_a37a90();
void FormRegisterForTrackedStatsEvent_a37ae0();
void FormRegisterForUpdate_a37b30();
void FormRegisterForUpdateGameTime_a37b90();
void FormStartObjectProfiling_a37bf0();
void FormStopObjectProfiling_a37c80();
void FormUnregisterForAnimationEvent_a37d10();
void FormUnregisterForLOS_a37de0();
void FormUnregisterForSleep_a37e80();
void FormUnregisterForTrackedStatsEvent_a37ed0();
void FormUnregisterForUpdate_a37f20();
void FormUnregisterForUpdateGameTime_a37f70();

// Gives the script machine the native functions of the form script class.
void RegisterFormNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa37fe0
