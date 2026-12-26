// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a1df50.h, FreeFunction_a1df60.h, FreeFunction_a1df70.h, VPtrDispatch1.h, FreeFunction_a1d210.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Functiona1df50, Functiona1df60, Functiona1df70, BGSScene, NativeFunction0, NativeFunction1, TESQuest, kNativeRegistrationContext, Functiona1d210, AutoMemContext, context: from bsscript/FreeFunction_a1df50.h, bsscript/FreeFunction_a1df60.h, bsscript/FreeFunction_a1df70.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a1d210.h, labelled there
// RegisterSceneNatives, a_vm, kForceStartName_199ccb8, kGetOwningQuestName_199a0a8, kIsActionCompleteName_199ccc8, kIsPlayingName_199cce0, kStartName_185b090, kStopName_199c798: GUESS(low); after the script class and function names the registration passes
// SceneForceStart_a1d130, SceneStart_a1d1a0: GUESS(low); after the script class and function name each is registered under
// Data_1858b70: GUESS(low); placeholder name from the included header, here a script class or function name
// Adapted bodies: none.
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "bsscript/FreeFunction_a1df50.h"
#include "bsscript/FreeFunction_a1df60.h"
#include "bsscript/FreeFunction_a1df70.h"
#include "leaves/VPtrDispatch1.h"
#include "unmapped/wrappers/FreeFunction_a1d210.h"

// The texts the class and its functions are registered under.
extern const char kForceStartName_199ccb8[];
extern const char kGetOwningQuestName_199a0a8[];
extern const char kIsActionCompleteName_199ccc8[];
extern const char kIsPlayingName_199cce0[];
extern const char kStartName_185b090[];
extern const char kStopName_199c798[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void SceneForceStart_a1d130();
void SceneStart_a1d1a0();

// Gives the script machine the native functions of the scene script class.
void RegisterSceneNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa1d240
