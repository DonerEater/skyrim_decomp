// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b36f0 ModManager::Function5b36f0
// CI hash: 0x5b36f0 ?Function5b36f0@ModManager@@SAXAEAVGFxValue@@@Z
#include "ModManager_5b36f0.h"

// Removes the mod that the list entry names, marks the entry and tells the menu that it has changed.
void ModManager::Function5b36f0(GFxValue& a_entry)
{
    BSFixedString name;
    GetStringMember_6476e0(a_entry, g_modNameKey_20b4760, name);
    if (UninstallMod_5b3840(name.data)) {
        const GFxValue noValue;
        a_entry.SetMember("uninstallQueued", noValue);
        a_entry.SetMember("installQueued", GFxValue(true));
        g_modMenu_32111b0.Invoke("onDataObjectChange", nullptr, &a_entry, 1);
    }
}
