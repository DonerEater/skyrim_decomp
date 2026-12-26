// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a65420.h, FreeFunction_a668d0.h, FreeFunction_a65400.h, FreeFunction_a66830.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// SetINIBool, RandomInt, NativeFunction0, NativeFunction2, NativeLatentFunction1, StaticFunctionTag, kNativeRegistrationContext, Functiona65400, Functiona66830: from skyrim/papyrus/FreeFunction_a65420.h, skyrim/papyrus/FreeFunction_a668d0.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a65400.h, unmapped/wrappers/FreeFunction_a66830.h, labelled there
// RegisterUtilityNatives, a_vm, kGameTimeToStringName_19b2908, kUtilityScriptName_19b2900, kGetCurrentGameTimeName_19b2920, kGetCurrentRealTimeName_19b2938, kIsInMenuModeName_19b2950, kRandomIntName_19b2960, kRandomFloatName_19b2970, kSetINIBoolName_19b2980, kSetINIFloatName_19b2990, kSetINIIntName_19b29a0, kSetINIStringName_19b29b0, kWaitName_1b54550, kWaitGameTimeName_19b29c0, kWaitMenuModeName_19b29d0: GUESS(low); after the script class and function names the registration passes
// UtilityGameTimeToString_a65210, UtilityGetCurrentGameTime_a66820, UtilityRandomFloat_a66850, UtilitySetINIFloat_a654d0, UtilitySetINIInt_a65580, UtilitySetINIString_a65630, UtilityWait_a656e0, UtilityWaitGameTime_a65710, UtilityWaitMenuMode_a65740: GUESS(low); after the script class and function name each is registered under
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "skyrim/papyrus/FreeFunction_a65420.h"
#include "skyrim/papyrus/FreeFunction_a668d0.h"
#include "unmapped/wrappers/FreeFunction_a65400.h"
#include "unmapped/wrappers/FreeFunction_a66830.h"

// The names scripts know the class and its functions by.
extern const char kGameTimeToStringName_19b2908[];
extern const char kUtilityScriptName_19b2900[];
extern const char kGetCurrentGameTimeName_19b2920[];
extern const char kGetCurrentRealTimeName_19b2938[];
extern const char kIsInMenuModeName_19b2950[];
extern const char kRandomIntName_19b2960[];
extern const char kRandomFloatName_19b2970[];
extern const char kSetINIBoolName_19b2980[];
extern const char kSetINIFloatName_19b2990[];
extern const char kSetINIIntName_19b29a0[];
extern const char kSetINIStringName_19b29b0[];
extern const char kWaitName_1b54550[];
extern const char kWaitGameTimeName_19b29c0[];
extern const char kWaitMenuModeName_19b29d0[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void UtilityGameTimeToString_a65210();
void UtilityGetCurrentGameTime_a66820();
void UtilityRandomFloat_a66850();

// The project has these natives under the names beside them, as member functions or in headers that cannot be included together with the others here; only their addresses are passed on.
void UtilitySetINIFloat_a654d0();  // SetINIFloat, skyrim/papyrus/FreeFunction_a654d0.cpp
void UtilitySetINIInt_a65580();  // SetINIInt, skyrim/papyrus/FreeFunction_a65580.cpp
void UtilitySetINIString_a65630();  // SetINIString, skyrim/papyrus/FreeFunction_a65630.cpp
void UtilityWait_a656e0();  // Obja656e0::Functiona656e0, unmapped/support/Obja656e0.cpp
void UtilityWaitGameTime_a65710();  // Obja65710::Functiona65710, unmapped/support/Obja65710.cpp
void UtilityWaitMenuMode_a65740();  // Obja65740::Functiona65740, unmapped/support/Obja65740.cpp

// Gives the script machine the native functions of the utility script class.
void RegisterUtilityNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa65770
