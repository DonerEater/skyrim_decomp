// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling-build symbol names).
// Code origin: reconstruction from the pinned image listing; the operators and CreateMenu follow the merged skyrim/interface/Console_909ad0.h (MIT), the default object lookup the merged skyrim_shared/forms/Owner145c60.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94af20 LevelUpMenu::CreateMenu
// CI hash: 0x94af20 ?CreateMenu@LevelUpMenu@@SAPEAV1@XZ
// Adapted bodies: LevelUpMenu::operator new, LevelUpMenu::operator delete and LevelUpMenu::CreateMenu, after the operators and creators of skyrim/interface/Console_909ad0.h; GetLevelUpMusic, after Owner145c60::Function145c60 in skyrim_shared/forms/Owner145c60.cpp
#include "LevelUpMenu_94af20.h"

// Makes the level-up menu in the memory context of the menus.
LevelUpMenu* LevelUpMenu::CreateMenu()
{
    AutoMemContext context(kMenuMemoryContext);
    return new LevelUpMenu;
}
