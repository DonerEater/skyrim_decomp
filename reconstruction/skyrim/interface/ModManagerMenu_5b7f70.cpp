// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the constructor follows the merged unmapped/support/ModManagerMenu_5aef50.cpp, the creator the merged skyrim/interface/Console_909ad0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b7f70 ModManagerMenu::Create
// CI hash: 0x5b7f70 ?Create@ModManagerMenu@@SAPEAV1@XZ
// Adapted bodies: ModManagerMenu::ModManagerMenu is the body of the merged unmapped/support/ModManagerMenu_5aef50 (CC0-1.0); operator new and Create follow the merged skyrim/interface/Console_909ad0.h (MIT).
#include "ModManagerMenu_5b7f70.h"

// Makes the mod manager menu in the memory context of the menus.
ModManagerMenu* ModManagerMenu::Create()
{
    AutoMemContext context(kMenuMemoryContext);
    return new ModManagerMenu;
}
