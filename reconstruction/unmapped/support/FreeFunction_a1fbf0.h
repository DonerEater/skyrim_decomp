// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a1ef60.h, FreeFunction_a1faa0.h, FreeFunction_a1f600.h, FreeFunction_a1f670.h, FreeFunction_a1f680.h, FreeFunction_a1f9e0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// CenterOnCellAndWait, TraceStack, NativeFunction0, NativeFunction1, NativeFunction2, NativeFunction3, NativeLatentFunction0, NativeLatentFunction1, StaticFunctionTag, TESObjectREFR, TESQuest, kNativeRegistrationContext, Functiona1f600, Functiona1f670, Functiona1f680, Functiona1f9e0: from skyrim/papyrus/FreeFunction_a1ef60.h, skyrim/papyrus/FreeFunction_a1faa0.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a1f600.h, unmapped/wrappers/FreeFunction_a1f670.h, unmapped/wrappers/FreeFunction_a1f680.h, unmapped/wrappers/FreeFunction_a1f9e0.h, labelled there
// RegisterDebugNatives, a_vm, kCenterOnCellName_1846508, kDebugScriptName_17f0d18, kCenterOnCellAndWaitName_199e218, kPlayerMoveToAndWaitName_199e230, kCloseUserLogName_199e248, kDebugChannelNotifyName_199e258, kDumpAliasDataName_199e270, kGetConfigNameName_199e280, kGetPlatformNameName_199e290, kGetVersionNumberName_199e2a0, kMessageBoxName_199e2b8, kNotificationName_199e2c8, kOpenUserLogName_199e2d8, kQuitGameName_18479e8, kSendAnimationEventName_199e2e8, kSetFootIKName_199e300, kSetGodModeName_199e310, kStartScriptProfilingName_199e320, kStartStackProfilingName_199e338, kStopScriptProfilingName_199e350, kStopStackProfilingName_199e368, kTakeScreenshotName_199e380, kToggleAIName_1845f90, kToggleCollisionsName_199e390, kToggleMenusName_1846130, kTraceName_199e3a4, kTraceStackName_199e3b0, kTraceUserName_199e3c0: GUESS(low); after the script class and function names the registration passes
// DebugCenterOnCell_a1eee0, DebugPlayerMoveToAndWait_a1f000, DebugCloseUserLog_a1f0a0, DebugDebugChannelNotify_a1f0f0, DebugDumpAliasData_a1f110, DebugGetConfigName_a1f310, DebugGetPlatformName_a1f3c0, DebugGetVersionNumber_a1f470, DebugMessageBox_a1f520, DebugNotification_a1f570, DebugOpenUserLog_a1f5b0, DebugSendAnimationEvent_a1f620, DebugStartScriptProfiling_a1f690, DebugStartStackProfiling_a1f7f0, DebugStopScriptProfiling_a1f850, DebugStopStackProfiling_a1f8f0, DebugTakeScreenshot_a1f950, DebugToggleAI_a1f9a0, DebugToggleCollisions_a1f9c0, DebugTrace_a1fa00, DebugTraceUser_a1fb20: GUESS(low); after the script class and function name each is registered under
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "skyrim/papyrus/FreeFunction_a1ef60.h"
#include "skyrim/papyrus/FreeFunction_a1faa0.h"
#include "unmapped/wrappers/FreeFunction_a1f600.h"
#include "unmapped/wrappers/FreeFunction_a1f670.h"
#include "unmapped/wrappers/FreeFunction_a1f680.h"
#include "unmapped/wrappers/FreeFunction_a1f9e0.h"

// The names scripts know the class and its functions by.
extern const char kCenterOnCellName_1846508[];
extern const char kDebugScriptName_17f0d18[];
extern const char kCenterOnCellAndWaitName_199e218[];
extern const char kPlayerMoveToAndWaitName_199e230[];
extern const char kCloseUserLogName_199e248[];
extern const char kDebugChannelNotifyName_199e258[];
extern const char kDumpAliasDataName_199e270[];
extern const char kGetConfigNameName_199e280[];
extern const char kGetPlatformNameName_199e290[];
extern const char kGetVersionNumberName_199e2a0[];
extern const char kMessageBoxName_199e2b8[];
extern const char kNotificationName_199e2c8[];
extern const char kOpenUserLogName_199e2d8[];
extern const char kQuitGameName_18479e8[];
extern const char kSendAnimationEventName_199e2e8[];
extern const char kSetFootIKName_199e300[];
extern const char kSetGodModeName_199e310[];
extern const char kStartScriptProfilingName_199e320[];
extern const char kStartStackProfilingName_199e338[];
extern const char kStopScriptProfilingName_199e350[];
extern const char kStopStackProfilingName_199e368[];
extern const char kTakeScreenshotName_199e380[];
extern const char kToggleAIName_1845f90[];
extern const char kToggleCollisionsName_199e390[];
extern const char kToggleMenusName_1846130[];
extern const char kTraceName_199e3a4[];
extern const char kTraceStackName_199e3b0[];
extern const char kTraceUserName_199e3c0[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void DebugCloseUserLog_a1f0a0();
void DebugDebugChannelNotify_a1f0f0();
void DebugDumpAliasData_a1f110();
void DebugGetConfigName_a1f310();
void DebugGetPlatformName_a1f3c0();
void DebugGetVersionNumber_a1f470();
void DebugOpenUserLog_a1f5b0();
void DebugStartScriptProfiling_a1f690();
void DebugStopScriptProfiling_a1f850();
void DebugTakeScreenshot_a1f950();
void DebugToggleAI_a1f9a0();
void DebugToggleCollisions_a1f9c0();
void DebugTrace_a1fa00();

// The project has these natives under the names beside them, as member functions or in headers that cannot be included together with the others here; only their addresses are passed on.
void DebugCenterOnCell_a1eee0();  // Obja1eee0::Functiona1eee0, unmapped/support/Obja1eee0.cpp
void DebugPlayerMoveToAndWait_a1f000();  // PlayerMoveToAndWait, skyrim/papyrus/FreeFunction_a1f000.cpp
void DebugMessageBox_a1f520();  // Obja1f520::Functiona1f520, unmapped/support/Obja1f520.cpp
void DebugNotification_a1f570();  // Obja1f570::Functiona1f570, unmapped/support/Obja1f570.cpp
void DebugSendAnimationEvent_a1f620();  // SendAnimationEvent, skyrim/papyrus/FreeFunction_a1f620.cpp
void DebugStartStackProfiling_a1f7f0();  // Obja1f7f0::Functiona1f7f0, unmapped/support/Obja1f7f0.cpp
void DebugStopStackProfiling_a1f8f0();  // Obja1f8f0::Functiona1f8f0, unmapped/support/Obja1f8f0.cpp
void DebugTraceUser_a1fb20();  // TraceUser, skyrim/papyrus/FreeFunction_a1fb20.cpp

// Gives the script machine the native functions of the debug script class.
void RegisterDebugNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa1fbf0
