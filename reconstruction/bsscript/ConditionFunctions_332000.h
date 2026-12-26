// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations and CrashLogger PDB names through GameFunctions_354070.h, PlayerCharacter_760e00.h, TESForm_2e3c90.h and ConsoleLog_90f1b0.h); bsscript/Script_335e40.h read and adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.h).
// Script_tls_0x600, g_31dfb70, g_fmt1837188: GUESS(low)
// compared: 0x332000
// TESForm, TESObjectREFR: from bsscript/GameFunctions_354070.h, labelled there
// ConsoleLog, Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// formFlags, formType, kFormTypeActor: from skyrim_shared/forms/TESForm_2e3c90.h, labelled there
#pragma once

#include "GameFunctions_354070.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/actors/PlayerCharacter_760e00.h"
#include "../skyrim_shared/forms/TESForm_2e3c90.h"

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_fmt1837188[];
