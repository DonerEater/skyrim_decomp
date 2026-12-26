// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a34a30.h, FreeFunction_a34a50.h, FreeFunction_a34a70.h, FreeFunction_a34a90.h, FreeFunction_a34ab0.h, FreeFunction_a366c0.h, FreeFunction_a366d0.h, FreeFunction_a366e0.h, FreeFunction_a366f0.h, VPtrDispatch1.h, Faction_a34b50.h, FreeFunction_a349d0.h, FreeFunction_a349f0.h, FreeFunction_a34a10.h, FreeFunction_a34ad0.h, FreeFunction_a34b30.h, FreeFunction_a34dd0.h, FreeFunction_a34df0.h, FreeFunction_a36700.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Functiona34a30, Functiona34a50, Functiona34a70, Functiona34a90, Functiona34ab0, Functiona366c0, Functiona366d0, Functiona366e0, Functiona366f0, papyrus::Faction::SendAssaultAlarm, NativeFunction0, NativeFunction1, NativeFunction2, NativeFunction3, NativeLatentFunction2, TESFaction, kNativeRegistrationContext, Functiona349d0, Functiona349f0, Functiona34a10, Functiona34ad0, Functiona34b30, Functiona34dd0, Functiona34df0, Functiona36700, AutoMemContext, context: from bsscript/FreeFunction_a34a30.h, bsscript/FreeFunction_a34a50.h, bsscript/FreeFunction_a34a70.h, bsscript/FreeFunction_a34a90.h, bsscript/FreeFunction_a34ab0.h, bsscript/FreeFunction_a366c0.h, bsscript/FreeFunction_a366d0.h, bsscript/FreeFunction_a366e0.h, bsscript/FreeFunction_a366f0.h, skyrim/papyrus/Faction_a34b50.h, unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a349d0.h, unmapped/wrappers/FreeFunction_a349f0.h, unmapped/wrappers/FreeFunction_a34a10.h, unmapped/wrappers/FreeFunction_a34ad0.h, unmapped/wrappers/FreeFunction_a34b30.h, unmapped/wrappers/FreeFunction_a34dd0.h, unmapped/wrappers/FreeFunction_a34df0.h, unmapped/wrappers/FreeFunction_a36700.h, labelled there
// RegisterFactionNatives, a_vm, kCanPayCrimeGoldName_184ff28, kGetCrimeGoldName_184fba8, kGetCrimeGoldNonViolentName_19a4b28, kGetCrimeGoldViolentName_184f048, kGetInfamyName_1850370, kGetInfamyNonViolentName_1850398, kGetInfamyViolentName_1850380, kGetReactionName_19a4b40, kGetStolenItemValueCrimeName_19a4b50, kGetStolenItemValueNoCrimeName_184ef78, kIsFactionInCrimeGroupName_19a4b68, kIsPlayerExpelledName_19a4b80, kModCrimeGoldName_184fbc8, kModReactionName_19a4b98, kPlayerPayCrimeGoldName_19a4ba8, kSendAssaultAlarmName_184d298, kSendPlayerToJailName_19a4bc0, kSetAllyName_184d590, kSetCrimeGoldName_184fbb8, kSetCrimeGoldViolentName_19a4bd8, kSetEnemyName_184d580, kSetPlayerEnemyName_19a4bf0, kSetPlayerExpelledName_19a4c00, kSetReactionName_19a4c18: GUESS(low); after the script class and function names the registration passes
// FactionCanPayCrimeGold_a34990, FactionModReaction_a34af0, FactionSendPlayerToJail_a34c40, FactionSetAlly_a34d50, FactionSetEnemy_a34e10, FactionSetReaction_a34e90: GUESS(low); after the script class and function name each is registered under
// Data_18454f0: GUESS(low); placeholder name from the included header, here a script class or function name
// Adapted bodies: none.
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "bsscript/FreeFunction_a34a30.h"
#include "bsscript/FreeFunction_a34a50.h"
#include "bsscript/FreeFunction_a34a70.h"
#include "bsscript/FreeFunction_a34a90.h"
#include "bsscript/FreeFunction_a34ab0.h"
#include "bsscript/FreeFunction_a366c0.h"
#include "bsscript/FreeFunction_a366d0.h"
#include "bsscript/FreeFunction_a366e0.h"
#include "bsscript/FreeFunction_a366f0.h"
#include "leaves/VPtrDispatch1.h"
#include "skyrim/papyrus/Faction_a34b50.h"
#include "unmapped/wrappers/FreeFunction_a349d0.h"
#include "unmapped/wrappers/FreeFunction_a349f0.h"
#include "unmapped/wrappers/FreeFunction_a34a10.h"
#include "unmapped/wrappers/FreeFunction_a34ad0.h"
#include "unmapped/wrappers/FreeFunction_a34b30.h"
#include "unmapped/wrappers/FreeFunction_a34dd0.h"
#include "unmapped/wrappers/FreeFunction_a34df0.h"
#include "unmapped/wrappers/FreeFunction_a36700.h"

// The texts the class and its functions are registered under.
extern const char kCanPayCrimeGoldName_184ff28[];
extern const char kGetCrimeGoldName_184fba8[];
extern const char kGetCrimeGoldNonViolentName_19a4b28[];
extern const char kGetCrimeGoldViolentName_184f048[];
extern const char kGetInfamyName_1850370[];
extern const char kGetInfamyNonViolentName_1850398[];
extern const char kGetInfamyViolentName_1850380[];
extern const char kGetReactionName_19a4b40[];
extern const char kGetStolenItemValueCrimeName_19a4b50[];
extern const char kGetStolenItemValueNoCrimeName_184ef78[];
extern const char kIsFactionInCrimeGroupName_19a4b68[];
extern const char kIsPlayerExpelledName_19a4b80[];
extern const char kModCrimeGoldName_184fbc8[];
extern const char kModReactionName_19a4b98[];
extern const char kPlayerPayCrimeGoldName_19a4ba8[];
extern const char kSendAssaultAlarmName_184d298[];
extern const char kSendPlayerToJailName_19a4bc0[];
extern const char kSetAllyName_184d590[];
extern const char kSetCrimeGoldName_184fbb8[];
extern const char kSetCrimeGoldViolentName_19a4bd8[];
extern const char kSetEnemyName_184d580[];
extern const char kSetPlayerEnemyName_19a4bf0[];
extern const char kSetPlayerExpelledName_19a4c00[];
extern const char kSetReactionName_19a4c18[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void FactionCanPayCrimeGold_a34990();
void FactionModReaction_a34af0();
void FactionSetReaction_a34e90();

// The project has these natives under the placeholder names beside them, as member functions or in headers that cannot be included together with the others here; only their addresses are passed on.
void FactionSendPlayerToJail_a34c40();  // Functiona34c40, skyrim/papyrus/Faction_a34c40.cpp
void FactionSetAlly_a34d50();  // Functiona34d50, skyrim/papyrus/FreeFunction_a34d50.cpp
void FactionSetEnemy_a34e10();  // Functiona34e10, skyrim/papyrus/FreeFunction_a34e10.cpp

// Gives the script machine the native functions of the faction script class.
void RegisterFactionNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa34ef0
