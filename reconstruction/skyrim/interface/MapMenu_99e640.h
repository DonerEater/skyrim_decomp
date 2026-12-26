// Source exposure: mixed (sibling sources, for resemblance only; community headers; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling sources and FO4 PDB hints; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
// MapMenu, LocalMapMenu, UI_MENU_FLAGS, kUsesCursor, kFreezeFrameBackground: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MapMenu::controlsReady, MapMenu::sub_1408E4360: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, kShow, IUIMessageData, a_menuName, a_type, a_data, InterfaceStrings, InterfaceStrings::cursorMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// localMapMenu, unk30540: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the menu's runtime data there
// LocalMapMenu::mapMarkers, MapMenuMarker: CRASHLOGGER_PDB(59818@2026.10.24)
// LocalMapMenu::unk00018, unk00030, unk00034, unk00038, unk0003C, unk303A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the size is the one there, unk303A0 is a plain region here
// LocalMapMenu::unk00040: GUESS(low); the region of localCullingProcess in the community header
// From the included headers, labelled there: AutoMemContext (bscore/AutoMemContext.h); BSTArray (bscore/BSTArray_3c39c0.h); TimeManager (unmapped/support/TimeManager_ce3a50.h); BSFixedString (bscore/BSFixedString.h); IMenu, GFxValue, GFxMovieView (skyrim/interface/IMenu_945050.h)
// MapMenu::Function99e640, a_showLocalMap, LocalMapMenu::Function9933a0, a_show, a_unk1, a_unk2, kMenuContext, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_timer_3258d50, g_methodName1987380, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3c39c0.h"
#include "skyrim/interface/IMenu_945050.h"
#include "unmapped/support/TimeManager_ce3a50.h"

class IUIMessageData;

enum class UI_MESSAGE_TYPE
{
    kShow = 1
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Partial view: the name of the cursor menu.
class InterfaceStrings
{
public:
    std::uint8_t  unk00[0xB8];  // 00
    BSFixedString cursorMenu;   // B8
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings::cursorMenu offset");

extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern TimeManager       g_timer_3258d50;            // data at 0x3258d50
extern const char        g_methodName1987380[];      // rva: 0x1987380

enum UI_MENU_FLAGS : std::uint32_t
{
    kUsesCursor = 1 << 2,
    kFreezeFrameBackground = 1 << 5
};

class MapMenuMarker;

// The local map inside the map menu.
class LocalMapMenu
{
public:
    void Function9933a0(bool a_show);  // callee at 0x9933a0

    BSTArray<MapMenuMarker> mapMarkers;         // 00000
    GFxValue                unk00018;           // 00018
    float                   unk00030;           // 00030
    float                   unk00034;           // 00034
    float                   unk00038;           // 00038
    float                   unk0003C;           // 0003C
    std::uint8_t            unk00040[0x30360];  // 00040; the culling process of the map picture, not used here
    std::uint8_t            unk303A0[0x60];     // 303A0; the picture, two movie values and the input handler, not used here
};
static_assert(sizeof(LocalMapMenu) == 0x30400, "LocalMapMenu size");

// The map menu. Partial view: the two bases after the menu stand among the unnamed words.
class MapMenu : public IMenu
{
public:
    // The allocation context the menu switches to while it asks for the cursor.
    static constexpr std::uint32_t kMenuContext = 0x46;

    // The merged MapMenu_99ed20.cpp passes the opposite of localMapShown: true asks for the local map.
    void Function99e640(bool a_showLocalMap);               // compared: 0x99e640
    void sub_1408E4360(bool a_unk1, std::uint32_t a_unk2);  // callee at 0x99bbf0

    std::uint64_t unk30[6];                // 00030
    LocalMapMenu  localMapMenu;            // 00060
    std::uint8_t  unk30460[0xE0];          // 30460
    GFxValue      unk30540;                // 30540
    std::uint8_t  unk30558[0x34];          // 30558
    bool          controlsReady;           // 3058C
    bool          unk3058D;                // 3058D
};
static_assert(offsetof(MapMenu, localMapMenu) == 0x60, "MapMenu::localMapMenu offset");
static_assert(offsetof(MapMenu, unk30540) == 0x30540, "MapMenu::unk30540 offset");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058C, "MapMenu::controlsReady offset");
