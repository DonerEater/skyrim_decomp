// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through INISettingCollection_36d8e0.h and MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INIPrefSettingCollection, INIPrefSettingCollection::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// INISettingCollection, Setting: from INISettingCollection_36d8e0.h, labelled there
// GetPrefSetting, FindIniSetting, SettingName, text, a_name, setting: GUESS(low)
#pragma once

#include "../../bsmain/INISettingCollection_36d8e0.h"

// The collection of the settings that the player changes. A partial view; it adds no members.
class INIPrefSettingCollection : public INISettingCollection
{
public:
    static INIPrefSettingCollection* Create();  // callee at 0x1b5310; gives the one collection, made at the first call

    // Looks a setting up in the game's collection of preferences.
    static Setting* GetPrefSetting(const char* a_name) { return Create()->FindSettingByName(a_name); }
};

// What the callers pass: an object that begins with a pointer to the text.
struct SettingName
{
    const char* text;  // 00
};

Setting* FindIniSetting(const SettingName& a_name);  // compared: 0xa66330
