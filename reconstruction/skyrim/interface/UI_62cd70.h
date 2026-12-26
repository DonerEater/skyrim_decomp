// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: declarations after the community headers; the body follows the source below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UI::GameIsPaused from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/U/UI.cpp (MIT)
// UI, UI::IsMenuOpen, a_menuName, UI::numPausesGame, UI::GameIsPaused, UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, kUpdate, kReshow, IUIMessageData, a_type, a_data, InterfaceStrings, bsUIMessageData, mainMenu, faderMenu, journalMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views. CrashLogger calls the class of IsMenuOpen MenuManager
// InterfaceStrings::unk258: GUESS(low); CommonLibSSE-NG has menuTextureDegradeEvent here, but whether its order still holds at this offset is not known
// UI::Function1169d20, UI::Function116aa10, g_ui219e5c0, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0: GUESS(low); named as in other merged units
// unk000, unk050, unk0B0, unk0C8, unk150: GUESS(low)
// BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kReshow = 2
};

// The messages that wait for the menus.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// The open menus. Its bases and most of its members are left out.
class UI
{
public:
    void Function1169d20();                                  // callee at 0x1169d20
    void Function116aa10();                                  // callee at 0x116aa10
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530

    // True while a menu stops the game.
    bool GameIsPaused() const { return numPausesGame > 0; }

    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

// The fixed names of the interface.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0x48];     // 000
    BSFixedString bsUIMessageData;  // 048
    std::uint8_t  unk050[0x58];     // 050
    BSFixedString mainMenu;         // 0A8
    std::uint8_t  unk0B0[0x10];     // 0B0
    BSFixedString faderMenu;        // 0C0
    std::uint8_t  unk0C8[0x80];     // 0C8
    BSFixedString journalMenu;      // 148
    std::uint8_t  unk150[0x108];    // 150
    BSFixedString unk258;           // 258
};
static_assert(offsetof(InterfaceStrings, bsUIMessageData) == 0x48, "InterfaceStrings::bsUIMessageData offset");
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "InterfaceStrings::faderMenu offset");
static_assert(offsetof(InterfaceStrings, journalMenu) == 0x148, "InterfaceStrings::journalMenu offset");
static_assert(offsetof(InterfaceStrings, unk258) == 0x258, "InterfaceStrings::unk258 offset");

extern UI*               g_ui219e5c0;                // data at 0x219e5c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0
