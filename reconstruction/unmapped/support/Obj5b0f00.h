// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; unmapped/support/ModManagerMenu_5b0cc0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x5b0cc0 (reconstruction/unmapped/support/ModManagerMenu_5b0cc0.cpp).
// Obj5b0f00, Function5b0f00, Function5b57a0: GUESS(low) STANDIN; original owner is unknown
// text, ModManagerMenuDownloadDone: GUESS(low) STANDIN; placeholder names
// BSPlatform::BNetResult: from unmapped/support/ModManagerMenu_5b0cc0.h, labelled there
// ModManagerMenuBusy, ModManagerMenuClear, ModManagerMenuData, ModManagerMenuHas, ModManagerMenuInvoke, ModManagerMenuLoad, ModManagerMenuMode, ModManagerMenuMovie, ModManagerMenuQueue, ModManagerMenuReady, ModManagerMenuRefresh, ModManagerMenuRequireReady, ModManagerMenuRoot, ModManagerMenuSchedule, ModManagerMenuText, ModManagerMenuUpdate, ModManagerMenuValue, g_ModManagerMenuEmpty, g_ModManagerMenuMethod: from unmapped/support/ModManagerMenu_5b0cc0.h, labelled there
#pragma once
#include "ModManagerMenu_5b0cc0.h"

// guess: called with the result when the download request has been answered.
void ModManagerMenuDownloadDone(BSPlatform::BNetResult);  // callee at 0x5b1560, declared only

// guess: the delayed requests of the mod manager menu.
class Obj5b0f00
{
public:
    static void Function5b0f00();  // compared: 0x5b0f00
    static void Function5b57a0();  // compared: 0x5b57a0
};
