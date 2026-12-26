// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a18b40.h, FreeFunction_a18b60.h, FreeFunction_a18b80.h, VPtrDispatch1.h, FreeFunction_a17ad0.h, FreeFunction_a18b50.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// 0xa17b30 RegisterLocationNatives
// CI hash: 0xa17b30 ?RegisterLocationNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a17b30.h"

// Binds the 10 native functions of the script class Location. The name of this function is ours, labelled in the header.
void RegisterLocationNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSLocation, float, BGSKeyword*>(kGetKeywordDataName_199b458, Data_181cae8, reinterpret_cast<void*>(Functiona18b40), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSLocation, std::uint32_t, BGSLocationRefType*>(kGetRefTypeAliveCountName_1850830, Data_181cae8, reinterpret_cast<void*>(LocationGetRefTypeAliveCount_a17820), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSLocation, std::uint32_t, BGSLocationRefType*>(kGetRefTypeDeadCountName_1850818, Data_181cae8, reinterpret_cast<void*>(LocationGetRefTypeDeadCount_a17880), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<BGSLocation, bool, BGSLocation*, BGSKeyword*>(kHasCommonParentName_199b468, Data_181cae8, reinterpret_cast<void*>(LocationHasCommonParent_a178e0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSLocation, bool, BGSLocationRefType*>(kHasRefTypeName_1850558, Data_181cae8, reinterpret_cast<void*>(Functiona18b50), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSLocation, bool, BGSLocation*>(kIsChildName_184ef70, Data_181cae8, reinterpret_cast<void*>(LocationIsChild_a17a60), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSLocation, bool>(kIsClearedName_199b478, Data_181cae8, reinterpret_cast<void*>(Functiona18b60), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSLocation, bool>(kIsLoadedName_199b488, Data_181cae8, reinterpret_cast<void*>(LocationIsLoaded_a18b70), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSLocation, void, bool>(kSetClearedName_199b498, Data_181cae8, reinterpret_cast<void*>(Functiona18b80), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction2<BGSLocation, void, BGSKeyword*, float>(kSetKeywordDataName_199b4a8, Data_181cae8, reinterpret_cast<void*>(Functiona17ad0), a_vm));
}
