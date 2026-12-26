// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the 2013 symbol map; the pinned image listing; through the included headers, sibling decompilation code and sibling-build symbol names).
// Code origin: reconstruction from the pinned image listing; StoreMovie, the operators, CreateMenu and the movie class follow skyrim/interface/ModManagerMenu_5b7f70.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, MIT), whose creator follows the merged skyrim/interface/Console_909ad0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x957e10 MainMenu::MainMenu
// CI hash: 0x957e10 ??0MainMenu@@QEAA@XZ
// 0x95e790 MainMenu::CreateMenu
// CI hash: 0x95e790 ?CreateMenu@MainMenu@@SAPEAV1@XZ
// Adapted bodies: MainMenu::StoreMovie, MainMenu::operator new, MainMenu::operator delete and MainMenu::CreateMenu, after KeepMovie, the operators and Create of ModManagerMenu_5b7f70.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
#include "MainMenu_957e10.h"

// Loads the movie of the main menu, makes the menu the current one and starts listening to the save data and the system
// events. The texts and numbers that it copies come from globals, presumably game settings.
MainMenu::MainMenu() :
    unk68(0),
    unk6C(0),
    unk6D(0),
    unk6E(0)
{
    Function600210(0);
    g_fixedString3258290.Set(g_text20bb2b8, 0);
    g_number3258228 = static_cast<std::uint16_t>(g_number20bb2e8);
    menuFlags = kMainMenuFlags;
    if (g_scaleformManager369b060->LoadMovie(this, uiMovie, g_mainMenuMovieName197b800, ScaleModeType::kNoBorder, 0.0f)) {
        Function95c820();
    }
    depthPriority = kMainMenuDepth;
    inputContext = kMenuContext;
    g_target3258220 = this;
    g_flag3258201 = false;
    g_flag3258202 = false;
    GetSaveDataSystemUtility()->AddEventSink(this);
    BSWin32SystemUtility::GetProcessUtility()->AddEventSink(this);
    gamerIconTexture.SetTexture(nullptr);
    StoreMovie();
    Functioncfac80()->Slot02(0, g_text20b01f0);
}

// Makes the main menu in the memory context of the menus.
MainMenu* MainMenu::CreateMenu()
{
    AutoMemContext context(kMenuMemoryContext);
    return new MainMenu;
}
