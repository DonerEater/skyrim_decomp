// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f3_decomp through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions::RefreshINI: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::RefreshINI
// INISettingCollection::~INISettingCollection, INISettingCollection::OpenHandle, INISettingCollection::CloseHandle, INISettingCollection::subKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INISettingCollection::ReadAllSettings: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateINIPrefSettingCollection: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it INIPrefSettingCollection::Create
// INISettingCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INISettingCollection::ReadFrom, INISettingCollection::kSettingMemoryContext, CreateINISettingCollection, g_settingFolder332e070, g_settingFile20b57a8, g_settingFile20b57b0, g_settingFile20b57b8, g_string1841590: GUESS(low)
// INISettingCollection::Slot01, INISettingCollection::Slot02, INISettingCollection::Slot03, INISettingCollection::Slot04, INISettingCollection::Slot07, INISettingCollection::Slot08: GUESS(low); virtual slots declared only for their place in the table
#pragma once

#include "ConsoleFunctions.h"

#include <cstring>

#include "../bscore/AutoMemContext.h"

class INISettingCollection
{
public:
    virtual ~INISettingCollection();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool OpenHandle(bool a_create);  // 05
    virtual bool CloseHandle();              // 06
    virtual void Slot07();
    virtual void Slot08();
    virtual void ReadAllSettings();  // 09

    // Reads every setting from the named file.
    void ReadFrom(const char* a_path)
    {
        const AutoMemContext context(kSettingMemoryContext);
        if (a_path != subKey) {
            strcpy_s(subKey, a_path);
        }
        if (OpenHandle(false)) {
            ReadAllSettings();
            CloseHandle();
        }
    }

    // The allocation context the settings are read under.
    static constexpr std::uint32_t kSettingMemoryContext = 0x66;

    char subKey[0x104];  // 008
};

INISettingCollection* CreateINISettingCollection();      // compared callee: 0x19d780
INISettingCollection* CreateINIPrefSettingCollection();  // compared callee: 0x1b5310

extern const char  g_settingFolder332e070[];
extern const char* g_settingFile20b57a8;
extern const char* g_settingFile20b57b0;
extern const char* g_settingFile20b57b8;
extern const char  g_string1841590[];
