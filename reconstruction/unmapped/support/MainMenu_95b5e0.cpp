// Source exposure: mixed (community declarations; the pinned image listing). Includes bsinput/BSWin32GamerProfile_d02b10.h and through it unmapped/leaves/ReturnLeaf1599440.h, skyrim_shared/forms/TESFile_1cc400.h, BGSSaveLoadManager_624a30.h, FreeFunction_6003c0.h, FreeFunction_611be0.h, FreeFunction_a68ac0.h and FxResponseArgs_97da30.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x95b5e0 MainMenu::Function95b5e0
// CI hash: 0x95b5e0 ?Function95b5e0@MainMenu@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// arguments, found, path, ready, search, state, unset: GUESS(low)
// Adapted bodies: none
#include "MainMenu_95b5e0.h"

// Tells the movie which entries of the menu can be used. Guess from the names of the callees: whether there is a saved game,
// whether the player is signed in and what the online services offer.
void MainMenu::Function95b5e0()
{
    FxResponseArgs<15> arguments;
    arguments.Add(true);

    char path[260];
    GetSaveStorageService()->GetBasePath(path, 0);
    strcat_s(path, sizeof(path), kText_17f5d58);
    strcat_s(path, sizeof(path), g_saveSuffix);
    WIN32_FIND_DATAA found;
    void* const search = FindFirstFileA(path, &found);
    arguments.Add(search != reinterpret_cast<void*>(-1));
    // NOTE: original closes the search also when no saved game was found and the handle is the invalid one.
    FindClose(search);

    GFxValue unset;
    arguments.Add(unset);
    arguments.Add(false);
    arguments.Add(Function611be0(g_state3223e10));
    arguments.Add(false);
    arguments.Add(false);
    arguments.Add(false);
    arguments.Add(!BSWin32SystemUtility::Function1598ef0()->Invoke());
    arguments.Add(g_setting20bb360);
    arguments.Add(false);
    arguments.Add(false);
    const ServiceState6003c0 state = GetServiceState6003c0();
    const bool ready = state == kReady;
    arguments.Add(ready);
    arguments.Add(state == kNone || state == kReady ? Functiona68ac0(g_target21a36f8) : false);
    arguments.Add(false);
    FxDelegate::Invoke(uiMovie, kText_197ba60, arguments);
}
