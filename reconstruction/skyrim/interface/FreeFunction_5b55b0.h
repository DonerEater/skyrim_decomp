// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5b55b0, Function5b3bc0, Function5b4af0, a_dataObject, a_flag: GUESS(low)
// g_contentMenu3211220, g_value32111b0: GUESS(low); the names merged units use
// g_string18eee68, g_string18eeea0, g_string18eef00: GUESS(low)
// ContentMenu, GFxValue, TESDataHandler, TESFile: from skyrim/interface/ContentMenu_572d50.h, skyrim/interface/GFxValue_918c30.h and skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h"
#include "ContentMenu_572d50.h"

extern ContentMenu g_contentMenu3211220;  // external: 0x3211220
extern GFxValue    g_value32111b0;        // external: 0x32111b0

extern const char g_string18eee68[];  // external: 0x18eee68
extern const char g_string18eeea0[];  // external: 0x18eeea0
extern const char g_string18eef00[];  // external: 0x18eef00

void Function5b3bc0(GFxValue& a_dataObject, bool a_flag);  // callee at 0x5b3bc0
void Function5b4af0(bool a_flag);                           // callee at 0x5b4af0
void Function5b55b0();                                      // compared: 0x5b55b0
