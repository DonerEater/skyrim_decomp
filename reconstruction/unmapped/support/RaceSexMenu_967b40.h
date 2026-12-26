// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; unmapped/support/RaceSexMenu_972f20.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x972f20 (reconstruction/unmapped/support/RaceSexMenu_972f20.cpp).
// RaceSexMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// ~RaceSexMenu, RaceSexMenuHeap, Clear, Close, Enable, Init, RaceSexMenuApply, RaceSexMenuGetKeys, RaceSexMenuRestore, Remove, Reset, SetBool, SetFloat, active, entry, flags, g_raceSexMenuActive, g_raceSexMenuContext, g_raceSexMenuEvents, g_raceSexMenuHeap, g_raceSexMenuHeapState, g_raceSexMenuPlayer, g_raceSexMenuSettings, g_raceSexMenuWeightKey, graph, GetSingleton, weight, camera: from unmapped/support/RaceSexMenu_972f20.h, labelled there
// kRaceSexMenuPlayerFlag8: GUESS(low); the bit of RaceSexMenuPlayer::flags that closing the menu clears, meaning unknown
#pragma once

// RaceSexMenu and its destructor are declared by the header of its deleting destructor.
// compared: 0x967b40
#include "RaceSexMenu_972f20.h"

constexpr unsigned kRaceSexMenuPlayerFlag8 = 8;
