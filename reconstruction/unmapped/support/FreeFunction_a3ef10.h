// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a3ff80.h, FreeFunction_a3ff90.h, FreeFunction_a3ffb0.h, Ownera3ed30.h, FreeFunction_a3ff60.h, FreeFunction_a3ff70.h, FreeFunction_a3ffa0.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Functiona3ff80, Functiona3ff90, Functiona3ffb0, Ownera3ed30::Functiona3ed30, NativeFunction0, NativeFunction1, NativeFunction2, NativeFunction6, TESFaction, TESNPC, TESObjectCELL, kNativeRegistrationContext, Functiona3ff60, Functiona3ff70, Functiona3ffa0, AutoMemContext, context: from bsscript/FreeFunction_a3ff80.h, bsscript/FreeFunction_a3ff90.h, bsscript/FreeFunction_a3ffb0.h, leaves/Ownera3ed30.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a3ff60.h, unmapped/wrappers/FreeFunction_a3ff70.h, unmapped/wrappers/FreeFunction_a3ffa0.h, labelled there
// RegisterCellNatives, a_vm, kGetActorOwnerName_19a7ba0, kCellScriptName_18215a8, kGetFactionOwnerName_19a7bb0, kIsAttachedName_19a7bc0, kIsInteriorName_19a7bd0, kResetName_197fb20, kSetActorOwnerName_19a7be0, kSetFactionOwnerName_19a7bf0, kSetFogColorName_19a7c00, kSetFogPlanesName_19a7c10, kSetFogPowerName_19a7c20, kSetPublicName_19a7c30: GUESS(low); after the script class and function names the registration passes
// CellGetFactionOwner_a3ed60, CellReset_a3ed90, CellSetFogColor_a3ee00, CellSetFogPlanes_a3eea0: GUESS(low); after the script class and function name each is registered under
// Adapted bodies: none.
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "bsscript/FreeFunction_a3ff80.h"
#include "bsscript/FreeFunction_a3ff90.h"
#include "bsscript/FreeFunction_a3ffb0.h"
#include "leaves/Ownera3ed30.h"
#include "unmapped/wrappers/FreeFunction_a3ff60.h"
#include "unmapped/wrappers/FreeFunction_a3ff70.h"
#include "unmapped/wrappers/FreeFunction_a3ffa0.h"

// The texts the class and its functions are registered under.
extern const char kGetActorOwnerName_19a7ba0[];
extern const char kCellScriptName_18215a8[];
extern const char kGetFactionOwnerName_19a7bb0[];
extern const char kIsAttachedName_19a7bc0[];
extern const char kIsInteriorName_19a7bd0[];
extern const char kResetName_197fb20[];
extern const char kSetActorOwnerName_19a7be0[];
extern const char kSetFactionOwnerName_19a7bf0[];
extern const char kSetFogColorName_19a7c00[];
extern const char kSetFogPlanesName_19a7c10[];
extern const char kSetFogPowerName_19a7c20[];
extern const char kSetPublicName_19a7c30[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void CellSetFogColor_a3ee00();

// The project has these natives under the placeholder names beside them, as member functions or in headers that cannot be included together with the others here; only their addresses are passed on.
void CellGetFactionOwner_a3ed60();  // Functiona3ed60, leaves/Ownera3ed60.cpp
void CellReset_a3ed90();  // Obja3ed90::Functiona3ed90, unmapped/support/Obja3ed90.cpp
void CellSetFogPlanes_a3eea0();  // Obja3eea0::Functiona3eea0, unmapped/support/Obja3eea0.cpp

// Gives the script machine the native functions of the cell script class.
void RegisterCellNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa3ef10
