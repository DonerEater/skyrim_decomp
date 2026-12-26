// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a62540.h, FreeFunction_a62610.h, FreeFunction_a62620.h, FreeFunction_a5f560.h, FreeFunction_a61140.h, FreeFunction_a62570.h, FreeFunction_a625e0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa5fec0 RegisterQuestNatives
// CI hash: 0xa5fec0 ?RegisterQuestNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a5fec0.h"

// Binds 24 native functions.
void RegisterQuestNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    if (!g_instance32590b0) {
        g_instance32590b0 = MakeInstance_9c6260(&g_instanceStorage_325a2b0);
    }
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, void>(kCompleteAllObjectivesName_184f860, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestCompleteAllObjectives_a62520), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, void>(kCompleteQuestName_184d508, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestCompleteQuest_a5f480), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, void>(kFailAllObjectivesName_184ce78, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestFailAllObjectives_a62530), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESQuest, BGSBaseAlias*, std::uint32_t>(kGetAliasName_19b0ff0, kQuestScriptName_18454bc, reinterpret_cast<void*>(Functiona62540), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, std::uint32_t>(kGetCurrentStageIDName_19b1000, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestGetCurrentStageID_a62550), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, bool>(kIsActiveName_19b1018, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestIsActive_a62560), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, bool>(kIsCompletedName_19b1028, kQuestScriptName_18454bc, reinterpret_cast<void*>(Functiona62570), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESQuest, bool, std::uint32_t>(kIsObjectiveCompletedName_19b1038, kQuestScriptName_18454bc, reinterpret_cast<void*>(IsObjectiveCompleted), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESQuest, bool, std::uint32_t>(kIsObjectiveDisplayedName_19b1050, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestIsObjectiveDisplayed_a5f600), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESQuest, bool, std::uint32_t>(kIsObjectiveFailedName_19b1068, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestIsObjectiveFailed_a5f6a0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, bool>(kIsRunningName_184e7a8, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestIsRunning_a62580), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESQuest, bool, std::uint32_t>(kIsStageDoneName_19b1080, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestIsStageDone_a5f4e0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, bool>(kIsStartingName_19b1090, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestIsStarting_a625b0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, bool>(kIsStoppingName_19b10a0, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestIsStopping_a625f0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, bool>(kIsStoppedName_19b10b0, kQuestScriptName_18454bc, reinterpret_cast<void*>(Functiona625e0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, void>(kResetName_197fb20, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestReset_a5f740), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESQuest, void, bool>(kSetActiveName_19b10c0, kQuestScriptName_18454bc, reinterpret_cast<void*>(Functiona62610), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction1<TESQuest, bool, std::uint32_t>(kSetCurrentStageIDName_19b10d0, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestSetCurrentStageID_a5fb50), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESQuest, void, std::uint32_t, bool>(kSetObjectiveCompletedName_184f680, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestSetObjectiveCompleted_a5f7e0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction3<TESQuest, void, std::uint32_t, bool, bool>(kSetObjectiveDisplayedName_184f6c8, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestSetObjectiveDisplayed_a5f8f0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<TESQuest, void, std::uint32_t, bool>(kSetObjectiveFailedName_184f230, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestSetObjectiveFailed_a5fa20), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction0<TESQuest, bool>(kStartName_185b090, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestStart_a5fd00), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<TESQuest, void>(kStopName_199c798, kQuestScriptName_18454bc, reinterpret_cast<void*>(QuestStop_a5fe30), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<TESQuest, bool, TESGlobal*>(kUpdateCurrentInstanceGlobalName_19b10e8, kQuestScriptName_18454bc, reinterpret_cast<void*>(Functiona62620), a_vm));
}
