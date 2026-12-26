// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the handler teardown follows the merged skyrim/interface/MenuControls_9607b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuControls, MenuModeChangeEvent, InputEvent, MenuEventHandler, BSIntrusiveRefCounted, BSTSingletonSDM, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI STANDIN
// BSTEventSource, BSTEventSource::RemoveEventSink, UI, MenuOpenCloseEvent, BSInputDeviceManager, handlers, regBuffer, QueuedReg, unk0D, BSIntrusiveRefCounted::_refCount, a_handler, a_eventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuControls::~MenuControls, MenuControls::RegisterHandler, MenuControls::UnregisterHandler, MenuControls::UnregisterAndDestroyHandlers, registered, clickHandler, directionHandler, consoleOpenHandler, quickSaveLoadHandler, menuOpenHandler, favoritesHandler, screenshotHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuControls::DeleteHandler, g_global31dfd78, g_ui219e5c0, g_inputDeviceManager3204b30, BSTEventSource::unk00, UI::unk00, menuOpenCloseEventSource, menuModeChangeEventSource, unk0E, unk80: GUESS(low)
// Adapted bodies: MenuControls::UnregisterAndDestroyHandlers and DeleteHandler are the bodies of the merged skyrim/interface/MenuControls_9607b0 (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTEventSink.h"

class InputEvent;
class MenuControls;
class MenuModeChangeEvent;
class MenuOpenCloseEvent;

// Declared again: the merged template with this method, in skyrim/interface/DialogueMenu_92bb20.h, comes with a view of
// UI that ends before the source of menu mode changes.
template <class Event>
class BSTEventSource
{
public:
    // callee at 0x5ebbd0 for menu mode changes, at 0x645140 for input events
    void RemoveEventSink(BSTEventSink<Event>* a_eventSink);

    std::uint8_t unk00[0x58];  // 00
};

// Declared again: the merged views of UI have no source of menu mode changes.
class UI
{
public:
    std::uint64_t unk00;                                               // 00
    BSTEventSource<MenuOpenCloseEvent> menuOpenCloseEventSource;       // 08
    BSTEventSource<MenuModeChangeEvent> menuModeChangeEventSource;     // 60
};
static_assert(offsetof(UI, menuModeChangeEventSource) == 0x60, "menuModeChangeEventSource offset");

// A partial view: only the event source base is used here.
class BSInputDeviceManager : public BSTEventSource<InputEvent*>
{
};

extern MenuControls* g_global31dfd78;                      // 0x31dfd78
extern UI* g_ui219e5c0;                                    // 0x219e5c0
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // 0x3204b30

// Counts the owners of an object. Declared again: the merged bscore/BSIntrusiveRefCounted.h has no constructor.
struct BSIntrusiveRefCounted
{
    // Starts without owners.
    BSIntrusiveRefCounted() : _refCount(0) {}

    volatile std::uint32_t _refCount;  // volatile: CommonLibSSE-NG declares this count volatile (RE/B/BSIntrusiveRefCounted.h)
};

// Declared again: the merged views have no constructor, or keep the counter without its base class.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    // Starts unregistered.
    MenuEventHandler() : registered(false), unk0D(false) {}

    // Nothing to release; written out because the class is polymorphic.
    virtual ~MenuEventHandler() {}  // 00

    bool registered;      // 0C
    bool unk0D;           // 0D
    std::uint16_t unk0E;  // 0E
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// The storage policy and the traits of a one-instance class; both are empty. Declared again with the singleton below:
// the merged headers have no destructor for this instance.
template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

// Declared again, like the policy above.
template <class T>
struct BSTSDMTraits
{
};

// Keeps the address of the one instance of a class; specialised for the one this file needs.
template <class T>
struct BSTSingletonSDM;

template <>
struct BSTSingletonSDM<MenuControls> : public BSTSDMTraits<MenuControls>, public BSTSingletonSDMOpStaticBuffer<MenuControls>
{
    // The instance is gone once this base is destroyed.
    ~BSTSingletonSDM() { g_global31dfd78 = nullptr; }
};

// Declared again: the merged views leave out the bases or the types of the handlers.
class MenuControls : public BSTEventSink<InputEvent*>, public BSTSingletonSDM<MenuControls>, public BSTEventSink<MenuModeChangeEvent>
{
public:
    struct QueuedReg;

    ~MenuControls() override;  // compared: 0x95ee10

    void RegisterHandler(MenuEventHandler* a_handler);    // callee at 0x95f4b0
    void UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580

    // Deletes a handler and clears the pointer to it.
    static void DeleteHandler(MenuEventHandler*& a_handler)
    {
        delete a_handler;
        a_handler = nullptr;
    }

    // Unregisters the built-in handlers, then deletes them. The image also has this step as a function, at 0x9607b0.
    void UnregisterAndDestroyHandlers()
    {
        UnregisterHandler(clickHandler);
        UnregisterHandler(directionHandler);
        UnregisterHandler(consoleOpenHandler);
        UnregisterHandler(quickSaveLoadHandler);
        UnregisterHandler(menuOpenHandler);
        UnregisterHandler(favoritesHandler);
        UnregisterHandler(screenshotHandler);

        DeleteHandler(clickHandler);
        DeleteHandler(directionHandler);
        DeleteHandler(consoleOpenHandler);
        DeleteHandler(quickSaveLoadHandler);
        DeleteHandler(menuOpenHandler);
        DeleteHandler(favoritesHandler);
        DeleteHandler(screenshotHandler);
    }

    BSTArray<MenuEventHandler*> handlers;    // 18
    BSTArray<QueuedReg> regBuffer;           // 30
    MenuEventHandler* clickHandler;          // 48
    MenuEventHandler* directionHandler;      // 50
    MenuEventHandler* consoleOpenHandler;    // 58
    MenuEventHandler* quickSaveLoadHandler;  // 60
    MenuEventHandler* menuOpenHandler;       // 68
    MenuEventHandler* favoritesHandler;      // 70
    MenuEventHandler* screenshotHandler;     // 78
    std::uint8_t unk80[0x8];                 // 80
};
static_assert(offsetof(MenuControls, handlers) == 0x18, "handlers offset");
static_assert(offsetof(MenuControls, regBuffer) == 0x30, "regBuffer offset");
static_assert(offsetof(MenuControls, clickHandler) == 0x48, "clickHandler offset");
static_assert(offsetof(MenuControls, screenshotHandler) == 0x78, "screenshotHandler offset");
static_assert(sizeof(MenuControls) == 0x88, "MenuControls size");
