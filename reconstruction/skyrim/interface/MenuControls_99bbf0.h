// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the slot counts are those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuControls, MenuEventHandler: EXE_RTTI; the one-instance base class of MenuControls adds nothing that shows here and is left out, a partial view in that point
// MenuEventHandler::registered, MenuEventHandler::unk0D, QueuedReg, handler, add, handlers, regBuffer, ClickHandler, clickHandler, DirectionHandler, directionHandler, ConsoleOpenHandler, consoleOpenHandler, QuickSaveLoadHandler, quickSaveLoadHandler, MenuOpenHandler, menuOpenHandler, FavoritesHandler, favoritesHandler, ScreenshotHandler, screenshotHandler, isProcessing, beastForm, remapMode, unk83, unk84, MenuModeChangeEvent, InputEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuControls::RegisterHandler, MenuControls::UnregisterHandler, MenuControls::ProcessInputEventByType, a_handler, a_event: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceStrings, InterfaceStrings::cursorMenu, InterfaceStrings::topMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// MenuControls::Function95fcd0, g_menuControlsSingleton, g_interfaceStrings21a05c8, kMenuMemoryContext, unk0E, unk10, unk11, unk12, unk14, unk00, unkC0, Unk_01 to Unk_07: GUESS(low); the second global as in the merged unit skyrim/controls/ClickHandler_960d30.h
// BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; BSTEventSink: from declarations/BSTEventSink.h; BSTArray: from bscore/BSTArray.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "declarations/BSTEventSink.h"

struct ClickHandler;
struct ConsoleOpenHandler;
struct DirectionHandler;
struct FavoritesHandler;
class InputEvent;
class MenuModeChangeEvent;
struct MenuOpenHandler;
struct QuickSaveLoadHandler;
struct ScreenshotHandler;

// The allocation context of the menus.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// Takes part in the input the menus get.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07();

    bool          registered;  // 0C
    std::uint8_t  unk0D;       // 0D
    std::uint16_t unk0E;       // 0E
};
static_assert(offsetof(MenuEventHandler, registered) == 0xC, "MenuEventHandler::registered offset");
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// Hands the input to the menus.
// Partial view: the base class BSTSingletonSDM is left out.
class MenuControls :
    public BSTEventSink<InputEvent*>,         // 00
    public BSTEventSink<MenuModeChangeEvent>  // 08
{
public:
    // A handler that waits to be added or taken out.
    struct QueuedReg
    {
        MenuEventHandler* handler;  // 00
        bool              add;      // 08
    };

    ~MenuControls() override;  // 00

    void  RegisterHandler(MenuEventHandler* a_handler);    // callee at 0x95f4b0
    void  UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
    void  ProcessInputEventByType(InputEvent* a_event);    // 0x95fb80
    void* Function95fcd0(InputEvent* a_event);             // callee at 0x95fcd0

    std::uint8_t                unk10;                 // 10
    std::uint8_t                unk11;                 // 11
    std::uint16_t               unk12;                 // 12
    std::uint32_t               unk14;                 // 14
    BSTArray<MenuEventHandler*> handlers;              // 18
    BSTArray<QueuedReg>         regBuffer;             // 30
    ClickHandler*               clickHandler;          // 48
    DirectionHandler*           directionHandler;      // 50
    ConsoleOpenHandler*         consoleOpenHandler;    // 58
    QuickSaveLoadHandler*       quickSaveLoadHandler;  // 60
    MenuOpenHandler*            menuOpenHandler;       // 68
    FavoritesHandler*           favoritesHandler;      // 70
    ScreenshotHandler*          screenshotHandler;     // 78
    bool                        isProcessing;          // 80
    bool                        beastForm;             // 81
    bool                        remapMode;             // 82
    std::uint8_t                unk83;                 // 83
    std::uint32_t               unk84;                 // 84
};
static_assert(sizeof(MenuControls) == 0x88, "MenuControls size");

// The names the menus are found by. Partial view.
class InterfaceStrings
{
public:
    std::uint64_t unk00[23];   // 00
    BSFixedString cursorMenu;  // B8
    std::uint64_t unkC0[2];    // C0
    BSFixedString topMenu;     // D0
};
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings::cursorMenu offset");
static_assert(offsetof(InterfaceStrings, topMenu) == 0xD0, "InterfaceStrings::topMenu offset");

extern MenuControls*     g_menuControlsSingleton;     // rva: 0x31dfd78
extern InterfaceStrings* g_interfaceStrings21a05c8;  // rva: 0x21a05c8
