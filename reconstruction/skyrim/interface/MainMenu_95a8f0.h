// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included bscore/OwningArray5b6ed0.h and skyrim/interface/InterfaceStrings_660a60.h also sibling bodies, 2013 map names and community declarations, labelled there).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the shared types come unchanged from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwningArray5b6ed0, BSTArrayIterator, BSFixedString, InterfaceStrings, liveInstance, faderMenu, mainMenu, Begin, End, Add, value: declared and labelled in the included shared headers
// IsMenuOpen, ReadPluginsTxt, WritePluginsTxt, SetChecked, resetGame, fullReset: CRASHLOGGER_PDB(59818@2026.10.24)
// FindModByFileName: CRASHLOGGER_PDB(59818@2026.10.24); the public name ends in an address, which is dropped
// kShow, kUserProfileChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); UI_MESSAGE_TYPE values there
// MainMenu_95a8f0, MenuManager_95a8f0, TESDataHandler_95a8f0, TESFile_95a8f0, BSWin32SystemUtility_95a8f0, Main_95a8f0: GUESS(low) STANDIN
// MainMenu_95a8f0::ReturnToMainMenu, BSWin32SystemUtility_95a8f0::GetProcessUtility, BSWin32SystemUtility_95a8f0::Function1599440, BSWin32SystemUtility_95a8f0::Function15993d0: GUESS(low)
// TESDataHandler_95a8f0::Function1bfa00, UIMessageType_95a8f0, SendMenuMessage, Function98dd00: GUESS(low)
// g_menuManager_95a8f0, g_dataHandler_95a8f0, g_main_95a8f0, g_unk_3258220, g_unk_3258208, unk08: GUESS(low)
// a_flag, a_name, a_names, a_activeOnly, a_files, a_checked, a_menu, a_type, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low); parameters
#pragma once

#include <cstdint>

#include "bscore/OwningArray5b6ed0.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"

// The kinds of message a menu is sent.
enum UIMessageType_95a8f0 : std::uint32_t
{
    kShow = 1,
    kUserProfileChange = 9
};

// Sends a message to a menu through the interface message queue.
void SendMenuMessage(const BSFixedString& a_menu, UIMessageType_95a8f0 a_type, bool a_flag);  // callee at 0x116eb60
void Function98dd00(void* a_arg1, bool a_arg2, float a_arg3, bool a_arg4, float a_arg5);       // callee at 0x98dd00

// The process-wide system utility.
class BSWin32SystemUtility_95a8f0
{
public:
    virtual ~BSWin32SystemUtility_95a8f0();  // 00

    static BSWin32SystemUtility_95a8f0* GetProcessUtility();  // callee at 0x1598ef0
    bool Function1599440() const;                             // callee at 0x1599440
    bool Function15993d0();                                   // callee at 0x15993d0
};

// The open menus.
class MenuManager_95a8f0
{
public:
    bool IsMenuOpen(const BSFixedString& a_menu) const;  // callee at 0x1169530
};

// One plugin file.
class TESFile_95a8f0
{
public:
    void SetChecked(bool a_checked);  // callee at 0x1ce4e0
};

// The loaded game data.
class TESDataHandler_95a8f0
{
public:
    static void ReadPluginsTxt(OwningArray5b6ed0<BSFixedString>& a_names, bool a_activeOnly);  // callee at 0x1c09c0
    static void WritePluginsTxt(OwningArray5b6ed0<TESFile_95a8f0*>& a_files);               // callee at 0x1c0550

    bool Function1bfa00(bool a_flag);                                // callee at 0x1bfa00
    TESFile_95a8f0* FindModByFileName(const char* a_name) const;    // callee at 0x1bd730
};

// The main loop of the game, reduced to its reset requests.
class Main_95a8f0
{
public:
    virtual ~Main_95a8f0();  // 00

    std::uint8_t unk08[0x9];  // 08
    bool resetGame;           // 11
    bool fullReset;           // 12
};
static_assert(offsetof(Main_95a8f0, resetGame) == 0x11, "Main resetGame offset");

extern MenuManager_95a8f0* g_menuManager_95a8f0;        // rva: 0x219e5c0
extern TESDataHandler_95a8f0* g_dataHandler_95a8f0;     // rva: 0x219ded8
extern Main_95a8f0* g_main_95a8f0;                      // rva: 0x3230530
extern void* g_unk_3258220;                             // rva: 0x3258220
extern bool g_unk_3258208;                              // rva: 0x3258208

struct MainMenu_95a8f0
{
    // guess: brings the main menu back; with the system utility's consent, turns every listed plugin off and asks for a full reset.
    static void ReturnToMainMenu(bool a_flag);  // compared: 0x95a8f0
};
