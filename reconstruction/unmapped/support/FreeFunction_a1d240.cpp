// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a1df50.h, FreeFunction_a1df60.h, FreeFunction_a1df70.h, VPtrDispatch1.h, FreeFunction_a1d210.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa1d240 RegisterSceneNatives
// CI hash: 0xa1d240 ?RegisterSceneNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a1d240.h"

// Binds 6 native functions.
void RegisterSceneNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSScene, void>(kForceStartName_199ccb8, Data_1858b70, reinterpret_cast<void*>(SceneForceStart_a1d130), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSScene, TESQuest*>(kGetOwningQuestName_199a0a8, Data_1858b70, reinterpret_cast<void*>(Functiona1df50), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSScene, bool, std::uint32_t>(kIsActionCompleteName_199ccc8, Data_1858b70, reinterpret_cast<void*>(Functiona1df60), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSScene, bool>(kIsPlayingName_199cce0, Data_1858b70, reinterpret_cast<void*>(Functiona1df70), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSScene, void>(kStartName_185b090, Data_1858b70, reinterpret_cast<void*>(SceneStart_a1d1a0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSScene, void>(kStopName_199c798, Data_1858b70, reinterpret_cast<void*>(Functiona1d210), a_vm));
}
