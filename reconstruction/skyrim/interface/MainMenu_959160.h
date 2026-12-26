// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// MainMenu_959160, BeginNewGame, Prepare_63bf40, Prepare_65c000, Finish_935710, Form_959160, formType, kQuestFormType: GUESS(low) STANDIN
// PlayerCharacter, TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// LookupByID_1e5860: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm::LookupByID there
// Quest_959160, EnsureStarted_3d0cb0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); shortened from TESQuest::EnsureQuestStarted
// unkBit0, unkBit1, unkBit2, flag, GetFlag_1bfa00, SaveLoadManager_959160, Notify_624840, System_959160, GetSystem_1598ef0, IsReady_15993d0: GUESS(low) STANDIN
// Device_959160, GetDevice_cfac80, Slot00, Slot01, SetSetting, Enable, mode, value, Target_959160, Run_608070, unk00: GUESS(low) STANDIN
// g_formIDFormat_197bae8, g_unk_3230521, g_unk_3258202, g_formIDText_20bb2a0, g_player3230778, g_dataHandler219ded8, g_saveLoadManager_3223e60, g_unk_20b0208, g_unk_3210eb0, formID, form, started, player, force, checkState: GUESS(low)
// ScanText_2d6b20, text, format: GUESS(low); reads values from a text as sscanf does; the merged unit unmapped/support/Obj2d6b20.h takes it for a printing function
// CrashLogger calls 0x63bf40 AppResourceCaching::Pause and 0x65c000 Main::PostReloadInit.
#pragma once

#include <cstdint>

struct Form_959160
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
};

struct Quest_959160 : Form_959160
{
    bool EnsureStarted_3d0cb0(bool& started, bool force);
};

class TESDataHandler
{
public:
    bool GetFlag_1bfa00(bool checkState);
};

class PlayerCharacter
{
public:
    std::uint8_t unk00[0xBED];
    bool         unkBit0 : 1;  // BED
    bool         unkBit1 : 1;
    bool         unkBit2 : 1;
    bool         flag : 1;
};

struct SaveLoadManager_959160
{
    void Notify_624840();
};

struct System_959160
{
    bool IsReady_15993d0();
};

struct Device_959160
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void SetSetting(std::uint32_t mode, std::uint64_t value);  // 02
    virtual void Enable(std::uint32_t mode);  // 03
};

struct Target_959160
{
    void Run_608070();
};

constexpr std::uint8_t kQuestFormType = 0x4D;

extern const char              g_formIDFormat_197bae8[];
extern bool                    g_unk_3230521;
extern bool                    g_unk_3258202;
extern const char*             g_formIDText_20bb2a0;
extern PlayerCharacter*        g_player3230778;
extern TESDataHandler*         g_dataHandler219ded8;
extern SaveLoadManager_959160* g_saveLoadManager_3223e60;
extern std::uint64_t           g_unk_20b0208;
extern Target_959160*          g_unk_3210eb0;

int            ScanText_2d6b20(const char* text, const char* format, ...);
void           Prepare_63bf40();
void           Prepare_65c000();
Form_959160*   LookupByID_1e5860(std::uint32_t formID);
System_959160* GetSystem_1598ef0();
Device_959160* GetDevice_cfac80();
void           Finish_935710();

struct MainMenu_959160
{
    void BeginNewGame();
};
