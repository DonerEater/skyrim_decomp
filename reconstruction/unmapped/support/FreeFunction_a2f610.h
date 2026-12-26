// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, the CrashLogger PDB name of one native function and CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a300b0.h, FreeFunction_a300c0.h, FreeFunction_a300f0.h, VPtrDispatch1.h, FreeFunction_a2f5d0.h, FreeFunction_a300d0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Functiona300b0, Functiona300c0, Functiona300f0, Functiona300d0, mem_FormList_GetSize, BGSListForm, NativeFunction0, NativeFunction1, TESForm, kNativeRegistrationContext, AutoMemContext, context: from bsscript/FreeFunction_a300b0.h, bsscript/FreeFunction_a300c0.h, bsscript/FreeFunction_a300f0.h, unmapped/support/FreeFunction_a2f5d0.h, unmapped/support/FreeFunction_a300d0.h, unmapped/support/NativeFunctionBase_a30a20.h, labelled there
// RegisterFormListNatives, a_vm, kAddFormName_19a2500, kFindName_18c8868, kGetAtName_19a2508, kGetSizeName_19a2510, kHasFormName_19a2518, kRemoveAddedFormName_19a2520, kRevertName_19a2530: GUESS(low); after the script class and function names the registration passes
// FormListFind_a2f580, FormListRevert_a30100: GUESS(low); after the script class and function name each is registered under
// Data_1831cd8: GUESS(low); placeholder name from the included header, here a script class or function name
// Adapted bodies: none.
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "bsscript/FreeFunction_a300b0.h"
#include "bsscript/FreeFunction_a300c0.h"
#include "bsscript/FreeFunction_a300f0.h"
#include "leaves/VPtrDispatch1.h"
#include "unmapped/support/FreeFunction_a2f5d0.h"
#include "unmapped/support/FreeFunction_a300d0.h"

// The texts the class and its functions are registered under.
extern const char kAddFormName_19a2500[];
extern const char kFindName_18c8868[];
extern const char kGetAtName_19a2508[];
extern const char kGetSizeName_19a2510[];
extern const char kHasFormName_19a2518[];
extern const char kRemoveAddedFormName_19a2520[];
extern const char kRevertName_19a2530[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void FormListRevert_a30100();

// The project has these natives under the placeholder names beside them, as member functions or in headers that cannot be included together with the others here; only their addresses are passed on.
void FormListFind_a2f580();  // Obja2f580::Functiona2f580, unmapped/support/Obja2f580.cpp

// Gives the script machine the native functions of the form list script class.
void RegisterFormListNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa2f610
