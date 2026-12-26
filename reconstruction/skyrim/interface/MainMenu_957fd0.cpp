// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names through IMenu_116ed80.h and BSScaleformExternalTexture_116f430.h; sibling bodies through NiPointer.h; names of the merged units skyrim/interface/UISaveLoadManager_98f390.h and skyrim/interface/FreeFunction_600350.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Labels: in the header.
// 0x957fd0 MainMenu::~MainMenu
// CI hash: 0x957fd0 ??1MainMenu@@UEAA@XZ
// Adapted bodies: none.
#include "MainMenu_957fd0.h"

// Lets the movie release the menu's code object, drops the shared message boxes, movie and script values, and stops listening to the two event sources.
MainMenu::~MainMenu()
{
    if (uiMovie.ptr && uiMovie.ptr->IsAvailable(kText_18ef430)) {
        uiMovie.ptr->Invoke(kText_18ef440, nullptr, nullptr, 0);
    }

    if (g_messageBox3258210) {
        Function963370(g_messageBox3258210);
        g_messageBox3258210 = nullptr;
    }
    if (g_movie3258250.ptr) {
        g_movie3258250.ptr->ReleaseMovie();
    }
    g_movie3258250.ptr = nullptr;
    g_value3258258.SetNull();
    g_value3258270.SetNull();
    if (g_messageBox3258218) {
        Function963370(g_messageBox3258218);
        g_messageBox3258218 = nullptr;
    }

    Function600350();
    Function610430(g_object3220e70);
    GetSaveDataUtility159a8d0()->events.RemoveEventSink(this);
    GetSystemUtility1598ef0()->events.RemoveEventSink(this);
    g_mainMenu3258220 = nullptr;
    g_uiSaveLoadManager31e0140->Function98f390();
    Function63bf40();
    gamerIconTexture.SetTexture(nullptr);
}
