// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a62540.h, FreeFunction_a62610.h, FreeFunction_a62620.h, FreeFunction_a5f560.h, FreeFunction_a61140.h, FreeFunction_a62570.h, FreeFunction_a625e0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Functiona62540, Functiona62610, Functiona62620, IsObjectiveCompleted, Singleton_32590b0, g_instance32590b0, BGSBaseAlias, NativeFunction0, NativeFunction1, NativeFunction2, NativeFunction3, NativeLatentFunction0, NativeLatentFunction1, TESGlobal, TESQuest, kNativeRegistrationContext, Functiona62570, Functiona625e0, AutoMemContext, context: from bsscript/FreeFunction_a62540.h, bsscript/FreeFunction_a62610.h, bsscript/FreeFunction_a62620.h, skyrim/papyrus/FreeFunction_a5f560.h, unmapped/support/FreeFunction_a61140.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a62570.h, unmapped/wrappers/FreeFunction_a625e0.h, labelled there
// RegisterQuestNatives, a_vm, kCompleteAllObjectivesName_184f860, kQuestScriptName_18454bc, kCompleteQuestName_184d508, kFailAllObjectivesName_184ce78, kGetAliasName_19b0ff0, kGetCurrentStageIDName_19b1000, kIsActiveName_19b1018, kIsCompletedName_19b1028, kIsObjectiveCompletedName_19b1038, kIsObjectiveDisplayedName_19b1050, kIsObjectiveFailedName_19b1068, kIsRunningName_184e7a8, kIsStageDoneName_19b1080, kIsStartingName_19b1090, kIsStoppingName_19b10a0, kIsStoppedName_19b10b0, kResetName_197fb20, kSetActiveName_19b10c0, kSetCurrentStageIDName_19b10d0, kSetObjectiveCompletedName_184f680, kSetObjectiveDisplayedName_184f6c8, kSetObjectiveFailedName_184f230, kStartName_185b090, kStopName_199c798, kUpdateCurrentInstanceGlobalName_19b10e8: GUESS(low); after the script class and function names the registration passes
// QuestCompleteAllObjectives_a62520, QuestCompleteQuest_a5f480, QuestFailAllObjectives_a62530, QuestGetCurrentStageID_a62550, QuestIsActive_a62560, QuestIsObjectiveDisplayed_a5f600, QuestIsObjectiveFailed_a5f6a0, QuestIsRunning_a62580, QuestIsStageDone_a5f4e0, QuestIsStarting_a625b0, QuestIsStopping_a625f0, QuestReset_a5f740, QuestSetCurrentStageID_a5fb50, QuestSetObjectiveCompleted_a5f7e0, QuestSetObjectiveDisplayed_a5f8f0, QuestSetObjectiveFailed_a5fa20, QuestStart_a5fd00, QuestStop_a5fe30: GUESS(low); after the script class and function name each is registered under
// MakeInstance_9c6260, a_storage, g_instanceStorage_325a2b0: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "bsscript/FreeFunction_a62540.h"
#include "bsscript/FreeFunction_a62610.h"
#include "bsscript/FreeFunction_a62620.h"
#include "skyrim/papyrus/FreeFunction_a5f560.h"
#include "unmapped/support/FreeFunction_a61140.h"
#include "unmapped/wrappers/FreeFunction_a62570.h"
#include "unmapped/wrappers/FreeFunction_a625e0.h"

// The texts the class and its functions are registered under.
extern const char kCompleteAllObjectivesName_184f860[];
extern const char kQuestScriptName_18454bc[];
extern const char kCompleteQuestName_184d508[];
extern const char kFailAllObjectivesName_184ce78[];
extern const char kGetAliasName_19b0ff0[];
extern const char kGetCurrentStageIDName_19b1000[];
extern const char kIsActiveName_19b1018[];
extern const char kIsCompletedName_19b1028[];
extern const char kIsObjectiveCompletedName_19b1038[];
extern const char kIsObjectiveDisplayedName_19b1050[];
extern const char kIsObjectiveFailedName_19b1068[];
extern const char kIsRunningName_184e7a8[];
extern const char kIsStageDoneName_19b1080[];
extern const char kIsStartingName_19b1090[];
extern const char kIsStoppingName_19b10a0[];
extern const char kIsStoppedName_19b10b0[];
extern const char kResetName_197fb20[];
extern const char kSetActiveName_19b10c0[];
extern const char kSetCurrentStageIDName_19b10d0[];
extern const char kSetObjectiveCompletedName_184f680[];
extern const char kSetObjectiveDisplayedName_184f6c8[];
extern const char kSetObjectiveFailedName_184f230[];
extern const char kStartName_185b090[];
extern const char kStopName_199c798[];
extern const char kUpdateCurrentInstanceGlobalName_19b10e8[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void QuestCompleteAllObjectives_a62520();
void QuestFailAllObjectives_a62530();
void QuestGetCurrentStageID_a62550();
void QuestIsActive_a62560();
void QuestIsObjectiveDisplayed_a5f600();
void QuestIsRunning_a62580();
void QuestIsStageDone_a5f4e0();
void QuestIsStarting_a625b0();
void QuestIsStopping_a625f0();
void QuestSetCurrentStageID_a5fb50();

// The project has these natives under the placeholder names beside them, as member functions or in headers that cannot be included together with the others here; only their addresses are passed on.
void QuestCompleteQuest_a5f480();  // Obja5f480::Functiona5f480, unmapped/support/Obja5f480.cpp
void QuestIsObjectiveFailed_a5f6a0();  // Functiona5f6a0, skyrim/papyrus/FreeFunction_a5f6a0.cpp
void QuestReset_a5f740();  // Functiona5f740, skyrim/papyrus/FreeFunction_a5f740.cpp
void QuestSetObjectiveCompleted_a5f7e0();  // Functiona5f7e0, skyrim/papyrus/Quest_a5f7e0.cpp
void QuestSetObjectiveDisplayed_a5f8f0();  // Functiona5f8f0, skyrim/papyrus/Quest_a5f8f0.cpp
void QuestSetObjectiveFailed_a5fa20();  // Functiona5fa20, skyrim/papyrus/Quest_a5fa20.cpp
void QuestStart_a5fd00();  // Functiona5fd00, skyrim/papyrus/Quest_a5fd00.cpp
void QuestStop_a5fe30();  // Obja5fe30::Functiona5fe30, unmapped/support/Obja5fe30.cpp

// Not reconstructed here: builds the instance in the storage it is given and returns it.
Singleton_32590b0* MakeInstance_9c6260(void* a_storage);

// The place of the one instance, made on the first registration.
extern Singleton_32590b0 g_instanceStorage_325a2b0;

// Gives the script machine the native functions of the quest script class.
void RegisterQuestNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa5fec0
