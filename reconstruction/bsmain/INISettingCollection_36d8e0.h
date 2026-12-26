// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INISettingCollection, INISettingCollection::~INISettingCollection, SettingCollectionList, Setting, name, subKey, handle, settings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INISettingCollection::FindSettingByName: CRASHLOGGER_PDB(59818@2026.10.24); INISettingCollection::FindSettingByName_1403104D0
// Setting, SettingNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _stricmp: GUESS(low); the call goes through an import slot and takes the setting name first
// SettingCollection: EXE_RTTI
// g_iniSettingCollection, GetSingleton, GetSetting, a_name, a_size: GUESS(low)
// unknown00, SettingNode, item, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* lhs, const char* rhs);

class Setting
{
public:
    std::uint8_t unknown00[0x10];  // 00
    const char*  name;             // 10
};

struct SettingNode
{
    // Starts empty and last.
    SettingNode() :
        item(nullptr),
        next(nullptr)
    {
    }

    Setting*     item;  // 00
    SettingNode* next;  // 08
};
static_assert(sizeof(SettingNode) == 0x10, "SettingNode size");

class INISettingCollection;

// The one collection; null until the first use.
extern INISettingCollection* g_iniSettingCollection;  // data at 0x3327860

// What all collections of settings have. The original template and its other virtual functions are left out.
class SettingCollection
{
public:
    // Starts without a file.
    SettingCollection()
    {
        handle = nullptr;
        subKey[0] = 0;
    }

    virtual ~SettingCollection();  // 00

    char  subKey[0x104];  // 008
    void* handle;         // 110
};

// A collection that keeps its settings in a list.
class SettingCollectionList : public SettingCollection
{
public:
    SettingNode settings;  // 118
};

class INISettingCollection : public SettingCollectionList
{
public:
    ~INISettingCollection() override;  // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // The one collection of the game; the first call makes it.
    static INISettingCollection* GetSingleton()
    {
        if (!g_iniSettingCollection) {
            g_iniSettingCollection = new INISettingCollection;
        }
        return g_iniSettingCollection;
    }

    // Looks a setting up in the game's collection.
    static Setting* GetSetting(const char* a_name) { return GetSingleton()->FindSettingByName(a_name); }

    Setting* FindSettingByName(const char* a_name);  // compared: 0x36d8e0
};
static_assert(offsetof(INISettingCollection, settings) == 0x118, "INISettingCollection::settings offset");
static_assert(sizeof(INISettingCollection) == 0x128, "INISettingCollection size");
