// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a1ef60.h, FreeFunction_a1faa0.h, FreeFunction_a1f600.h, FreeFunction_a1f670.h, FreeFunction_a1f680.h, FreeFunction_a1f9e0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa1fbf0 RegisterDebugNatives
// CI hash: 0xa1fbf0 ?RegisterDebugNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a1fbf0.h"

// Binds 27 native functions and lets 10 of them run from tasklets.
void RegisterDebugNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, const BSFixedString&>(kCenterOnCellName_1846508, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugCenterOnCell_a1eee0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction1<StaticFunctionTag, float, const BSFixedString&>(kCenterOnCellAndWaitName_199e218, kDebugScriptName_17f0d18, reinterpret_cast<void*>(CenterOnCellAndWait), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction1<StaticFunctionTag, float, const BSFixedString&>(kPlayerMoveToAndWaitName_199e230, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugPlayerMoveToAndWait_a1f000), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, const BSFixedString&>(kCloseUserLogName_199e248, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugCloseUserLog_a1f0a0), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kCloseUserLogName_199e248, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, void, const BSFixedString&, const BSFixedString&>(kDebugChannelNotifyName_199e258, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugDebugChannelNotify_a1f0f0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, TESQuest*>(kDumpAliasDataName_199e270, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugDumpAliasData_a1f110), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kDumpAliasDataName_199e270, true);
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction0<StaticFunctionTag, const BSFixedString&>(kGetConfigNameName_199e280, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugGetConfigName_a1f310), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction0<StaticFunctionTag, const BSFixedString&>(kGetPlatformNameName_199e290, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugGetPlatformName_a1f3c0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction0<StaticFunctionTag, const BSFixedString&>(kGetVersionNumberName_199e2a0, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugGetVersionNumber_a1f470), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, const BSFixedString&>(kMessageBoxName_199e2b8, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugMessageBox_a1f520), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, const BSFixedString&>(kNotificationName_199e2c8, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugNotification_a1f570), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, bool, const BSFixedString&>(kOpenUserLogName_199e2d8, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugOpenUserLog_a1f5b0), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kOpenUserLogName_199e2d8, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, void>(kQuitGameName_18479e8, kDebugScriptName_17f0d18, reinterpret_cast<void*>(Functiona1f600), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, void, TESObjectREFR*, const BSFixedString&>(kSendAnimationEventName_199e2e8, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugSendAnimationEvent_a1f620), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, bool>(kSetFootIKName_199e300, kDebugScriptName_17f0d18, reinterpret_cast<void*>(Functiona1f670), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, bool>(kSetGodModeName_199e310, kDebugScriptName_17f0d18, reinterpret_cast<void*>(Functiona1f680), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, const BSFixedString&>(kStartScriptProfilingName_199e320, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugStartScriptProfiling_a1f690), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kStartScriptProfilingName_199e320, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, void>(kStartStackProfilingName_199e338, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugStartStackProfiling_a1f7f0), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kStartStackProfilingName_199e338, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, const BSFixedString&>(kStopScriptProfilingName_199e350, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugStopScriptProfiling_a1f850), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kStopScriptProfilingName_199e350, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, void>(kStopStackProfilingName_199e368, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugStopStackProfiling_a1f8f0), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kStopStackProfilingName_199e368, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction1<StaticFunctionTag, void, const BSFixedString&>(kTakeScreenshotName_199e380, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugTakeScreenshot_a1f950), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, void>(kToggleAIName_1845f90, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugToggleAI_a1f9a0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, void>(kToggleCollisionsName_199e390, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugToggleCollisions_a1f9c0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<StaticFunctionTag, void>(kToggleMenusName_1846130, kDebugScriptName_17f0d18, reinterpret_cast<void*>(Functiona1f9e0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, void, const BSFixedString&, std::uint32_t>(kTraceName_199e3a4, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugTrace_a1fa00), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kTraceName_199e3a4, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction2<StaticFunctionTag, void, const BSFixedString&, std::uint32_t>(kTraceStackName_199e3b0, kDebugScriptName_17f0d18, reinterpret_cast<void*>(TraceStack), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kTraceStackName_199e3b0, true);
    a_vm.ptr->BindNativeMethod(new NativeFunction3<StaticFunctionTag, bool, const BSFixedString&, const BSFixedString&, std::uint32_t>(kTraceUserName_199e3c0, kDebugScriptName_17f0d18, reinterpret_cast<void*>(DebugTraceUser_a1fb20), a_vm));
    a_vm.ptr->SetCallableFromTasklets2(kDebugScriptName_17f0d18, kTraceUserName_199e3c0, true);
}
