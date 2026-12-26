// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the stand-ins, the operators, the creator and the movie bookkeeping follow skyrim/interface/ModManagerMenu_5b7f70.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, MIT); names as labelled in the header
// Adapted bodies: loginMenu::loginMenu, loginMenu::KeepMovie, loginMenu::operator new, loginMenu::operator delete and loginMenu::Create, after the members of ModManagerMenu in skyrim/interface/ModManagerMenu_5b7f70.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x57e020 LoginMenu::loginMenu::Create
// CI hash: 0x57e020 ?Create@loginMenu@LoginMenu@@SAPEAV12@XZ
#include "LoginMenu_57e020.h"

// Makes the login menu in the memory context of the menus.
LoginMenu::loginMenu* LoginMenu::loginMenu::Create()
{
    AutoMemContext context(kMenuMemoryContext);
    return new loginMenu;
}
