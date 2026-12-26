// Source exposure: mixed (the pinned image listing; a name of the 2013 symbol map; this project's unit bsscript/Script_335e40; declarations of bsscript/Script_34cf30.h, skyrim/interface/ConsoleLog_90f1b0.h and skyrim_shared/actors/PlayerCharacter_760e00.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.h).
// Script_tls_0x600, g_31dfb70, g_fmt1837748: GUESS(low)
// TESObjectREFR, Script, IsWeaponMagicOutConditionFunction: from bsscript/Script_34cf30.h, labelled there
// ConsoleLog, Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Actor, AsActor, IsWeaponDrawn, IsWeaponDrawing: from skyrim_shared/actors/PlayerCharacter_760e00.h, labelled there
#pragma once

#include "Script_34cf30.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/actors/PlayerCharacter_760e00.h"

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_fmt1837748[];
