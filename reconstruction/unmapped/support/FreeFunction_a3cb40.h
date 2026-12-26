// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a3e030.h, FreeFunction_a3e040.h, FreeFunction_a3e050.h, FreeFunction_a3e090.h, FreeFunction_a3e0a0.h, FreeFunction_a3cab0.h, FreeFunction_a3cad0.h, FreeFunction_a3e070.h, FreeFunction_a3e080.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Functiona3e030, Functiona3e040, Functiona3e050, Functiona3e090, Functiona3e0a0, Functiona3cab0, Functiona3cad0, BGSListForm, BGSOutfit, NativeFunction0, NativeFunction1, NativeFunction2, TESClass, TESNPC, TESRace, kNativeRegistrationContext, Functiona3e070, Functiona3e080, AutoMemContext, context: from bsscript/FreeFunction_a3e030.h, bsscript/FreeFunction_a3e040.h, bsscript/FreeFunction_a3e050.h, bsscript/FreeFunction_a3e090.h, bsscript/FreeFunction_a3e0a0.h, unmapped/support/FreeFunction_a3cab0.h, unmapped/support/FreeFunction_a3cad0.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a3e070.h, unmapped/wrappers/FreeFunction_a3e080.h, labelled there
// RegisterActorBaseNatives: GUESS(low); named here after the script class whose functions it binds
// a_vm, kGetClassName_19a6e28, kActorBaseScriptName_19a68d8, kGetDeadCountName_184d1a0, kGetGiftFilterName_19a6e38, kGetRaceName_19991c8, kGetSexName_19a6e48, kIsEssentialName_184ee80, kIsInvulnerableName_184a4e0, kIsProtectedName_184fd20, kIsUniqueName_1850cd8, kSetEssentialName_184cb20, kSetInvulnerableName_19a6e50, kSetProtectedName_19a6e60, kSetOutfitName_1999590: GUESS(low); after the script class and function names the registration passes
// ActorBaseGetSex_a3e060, ActorBaseSetEssential_a3e0b0, ActorBaseSetInvulnerable_a3e100, ActorBaseSetProtected_a3e120: GUESS(low); after the script class and function name each is registered under
// Adapted bodies: none.
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "bsscript/FreeFunction_a3e030.h"
#include "bsscript/FreeFunction_a3e040.h"
#include "bsscript/FreeFunction_a3e050.h"
#include "bsscript/FreeFunction_a3e090.h"
#include "bsscript/FreeFunction_a3e0a0.h"
#include "unmapped/support/FreeFunction_a3cab0.h"
#include "unmapped/support/FreeFunction_a3cad0.h"
#include "unmapped/wrappers/FreeFunction_a3e070.h"
#include "unmapped/wrappers/FreeFunction_a3e080.h"

// The texts the class and its functions are registered under.
extern const char kGetClassName_19a6e28[];
extern const char kActorBaseScriptName_19a68d8[];
extern const char kGetDeadCountName_184d1a0[];
extern const char kGetGiftFilterName_19a6e38[];
extern const char kGetRaceName_19991c8[];
extern const char kGetSexName_19a6e48[];
extern const char kIsEssentialName_184ee80[];
extern const char kIsInvulnerableName_184a4e0[];
extern const char kIsProtectedName_184fd20[];
extern const char kIsUniqueName_1850cd8[];
extern const char kSetEssentialName_184cb20[];
extern const char kSetInvulnerableName_19a6e50[];
extern const char kSetProtectedName_19a6e60[];
extern const char kSetOutfitName_1999590[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void ActorBaseGetSex_a3e060();
void ActorBaseSetEssential_a3e0b0();
void ActorBaseSetInvulnerable_a3e100();
void ActorBaseSetProtected_a3e120();

// Gives the script machine the native functions of the actor base script class.
void RegisterActorBaseNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa3cb40
