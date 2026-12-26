// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a18b40.h, FreeFunction_a18b60.h, FreeFunction_a18b80.h, VPtrDispatch1.h, FreeFunction_a17ad0.h, FreeFunction_a18b50.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Functiona18b40, Functiona18b60, Functiona18b80, Functiona17ad0, BGSKeyword, BGSLocation, BGSLocationRefType, NativeFunction0, NativeFunction1, NativeFunction2, kNativeRegistrationContext, Functiona18b50, AutoMemContext, context: from bsscript/FreeFunction_a18b40.h, bsscript/FreeFunction_a18b60.h, bsscript/FreeFunction_a18b80.h, unmapped/support/FreeFunction_a17ad0.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a18b50.h, labelled there
// RegisterLocationNatives: GUESS(low); named here after the script class whose functions it binds
// a_vm, kGetKeywordDataName_199b458, kGetRefTypeAliveCountName_1850830, kGetRefTypeDeadCountName_1850818, kHasCommonParentName_199b468, kHasRefTypeName_1850558, kIsChildName_184ef70, kIsClearedName_199b478, kIsLoadedName_199b488, kSetClearedName_199b498, kSetKeywordDataName_199b4a8: GUESS(low); after the script class and function names the registration passes
// LocationGetRefTypeAliveCount_a17820, LocationGetRefTypeDeadCount_a17880, LocationHasCommonParent_a178e0, LocationIsChild_a17a60, LocationIsLoaded_a18b70: GUESS(low); after the script class and function name each is registered under
// Data_181cae8: GUESS(low); placeholder name from the included header, here a script class or function name
// Adapted bodies: none.
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "bsscript/FreeFunction_a18b40.h"
#include "bsscript/FreeFunction_a18b60.h"
#include "bsscript/FreeFunction_a18b80.h"
#include "leaves/VPtrDispatch1.h"
#include "unmapped/support/FreeFunction_a17ad0.h"
#include "unmapped/wrappers/FreeFunction_a18b50.h"

// The texts the class and its functions are registered under.
extern const char kGetKeywordDataName_199b458[];
extern const char kGetRefTypeAliveCountName_1850830[];
extern const char kGetRefTypeDeadCountName_1850818[];
extern const char kHasCommonParentName_199b468[];
extern const char kHasRefTypeName_1850558[];
extern const char kIsChildName_184ef70[];
extern const char kIsClearedName_199b478[];
extern const char kIsLoadedName_199b488[];
extern const char kSetClearedName_199b498[];
extern const char kSetKeywordDataName_199b4a8[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void LocationGetRefTypeAliveCount_a17820();
void LocationGetRefTypeDeadCount_a17880();
void LocationHasCommonParent_a178e0();
void LocationIsChild_a17a60();
void LocationIsLoaded_a18b70();

// Gives the script machine the native functions of the location script class.
void RegisterLocationNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa17b30
