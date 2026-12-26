// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the stand-ins and the constructor are taken from skyrim/interface/LevelUpMenu_94af20.h of pull request 4634 at 25741b858b (same contributor, MIT), where the constructor is inlined into the creator; the default object lookup follows the merged skyrim_shared/forms/Owner145c60.cpp (MIT)
// Adapted bodies: LevelUpMenu::LevelUpMenu, GetLevelUpMusic and PlayMusic, from skyrim/interface/LevelUpMenu_94af20.h of pull request 4634 at 25741b858b (same contributor, MIT); GetLevelUpMusic goes back to Owner145c60::Function145c60 in skyrim_shared/forms/Owner145c60.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94a920 LevelUpMenu::LevelUpMenu
// CI hash: 0x94a920 ??0LevelUpMenu@@QEAA@XZ
#include "LevelUpMenu_94a920.h"

// Loads the movie and starts the level-up music. Without a usable gamepad the menu shows the cursor, otherwise the
// movie is told to take the focus.
LevelUpMenu::LevelUpMenu() : unk30(false)
{
    g_scaleformManager369b060->LoadMovie(this, uiMovie, g_levelUpMovieName1978978, kExactFit, 0.0f);
    PlayMusic(g_musicManager31a57a0, GetLevelUpMusic());
    menuFlags = kLevelUpMenuFlags;
    if (!g_inputDeviceManager3204b30->Functioncf97b0()) {
        menuFlags |= kUsesCursor;
    } else if (uiMovie.object) {
        uiMovie.object->Functiond00200(g_captureFocusName1978988, g_emptyText1b58020);
    }
    inputContext = kMenuContext;
}
