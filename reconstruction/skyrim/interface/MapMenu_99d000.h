// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, MenuOpenCloseEvent, IMapCameraCallbacks, BSTEventSink: EXE_RTTI STANDIN; the function fills slot 0x1 of the event sink table of MapMenu
// MapMenu::ProcessEvent, MenuOpenCloseEvent::menuName, MenuOpenCloseEvent::opening, BSEventNotifyControl, kContinue, BSTEventSource, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, cursorMenu, journalMenu, UIMessageQueue, UI_MESSAGE_TYPE, kShow, IUIMessageData, a_menuName, a_type, a_data, GFxMovieView::SetMouseCursorCount, a_count, UI_MENU_FLAGS::kUsesCursor, IMapCameraCallbacks::Unk_00, IMapCameraCallbacks::Unk_01, IMapCameraCallbacks::~IMapCameraCallbacks: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMenu::sub_1408E4360, MapMenu::controlsReady, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMenu::localMapShown: GUESS(low); named as in skyrim/interface/MapMenu_99ed20.h
// CursorMovieView: STANDIN GUESS(low)
// Slot18 to Slot37, a_show, a_parts, kAllParts, kPartsWithLocalMap, unk000, unk0C0, unk00040, unk3045D, unk3045E, unk3045F, args, context, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0, kMethodName1987500, kMenuMemoryContext: GUESS(low)
// AutoMemContext, BSFixedString, BSIsThreadLockOwner, FxResponseArgs, GFxValue, IMenu, GFxMovieView, Function117a9d0: from bscore/AutoMemContext.h, bscore/BSFixedString.h, unmapped/support/FreeFunction_60e990.h and skyrim/interface/FxResponseArgs_94bb30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "declarations/BSTEventSink.h"
#include "skyrim/interface/FxResponseArgs_94bb30.h"
#include "unmapped/support/FreeFunction_60e990.h"

enum class BSEventNotifyControl : int
{
    kContinue = 0
};

// Says that a menu was opened or closed. Declared again: the merged views come with string
// classes of their own.
class MenuOpenCloseEvent
{
public:
    BSFixedString menuName;  // 00
    bool          opening;   // 08
};
static_assert(offsetof(MenuOpenCloseEvent, opening) == 0x08, "opening offset");

// The pooled names of the menus. Declared again: the merged views do not name both of these.
struct InterfaceStrings
{
    BSFixedString unk000[0x17];  // 000
    BSFixedString cursorMenu;    // 0B8
    BSFixedString unk0C0[0x11];  // 0C0
    BSFixedString journalMenu;   // 148
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "cursorMenu offset");
static_assert(offsetof(InterfaceStrings, journalMenu) == 0x148, "journalMenu offset");

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

class IUIMessageData;

// Declared again: no merged class of this name takes the string of bscore/BSFixedString.h.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// The movie with the slots after those that skyrim/interface/IMenu.h lists.
class CursorMovieView : public GFxMovieView
{
public:
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 38
};

struct IMapCameraCallbacks
{
    virtual void Unk_00();           // 00
    virtual void Unk_01();           // 01
    virtual ~IMapCameraCallbacks();  // 02
};

extern InterfaceStrings* g_interfaceStrings21a05c8;  // 0x21a05c8
extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // 0x21a05c0
extern const char        kMethodName1987500[];       // 0x1987500

// The memory context that menus work in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;
constexpr std::uint32_t kUsesCursor = 1 << 2;

// The parts of the map menu that sub_1408E4360 is asked to change; a guess from its callers.
constexpr std::uint32_t kAllParts = 7;
constexpr std::uint32_t kPartsWithLocalMap = 4;

// The map. Declared again: the merged views do not have the event sink base together with the members that are used here.
class MapMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>, public IMapCameraCallbacks
{
public:
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>*) override;  // compared: 0x99d000

    void sub_1408E4360(bool a_show, std::uint32_t a_parts);  // callee at 0x99bbf0

    std::uint8_t unk00040[0x3041C];  // 00040
    bool         localMapShown;      // 3045C
    std::uint8_t unk3045D;           // 3045D
    bool         unk3045E;           // 3045E
    std::uint8_t unk3045F[0x12D];    // 3045F
    bool         controlsReady;      // 3058C
};
static_assert(offsetof(MapMenu, localMapShown) == 0x3045C, "localMapShown offset");
static_assert(offsetof(MapMenu, unk3045E) == 0x3045E, "unk3045E offset");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058C, "controlsReady offset");
