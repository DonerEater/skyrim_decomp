// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, MapInputHandler, MapMoveHandler, MapLookHandler, MapZoomHandler, IMapCameraCallbacks: EXE_RTTI; MapMenu is a partial view, the members after the three input handlers are left out
// RUNTIME_DATA::moveHandler, RUNTIME_DATA::lookHandler, RUNTIME_DATA::zoomHandler, MapLookHandler::unk18, MenuOpenCloseEvent, IMapCameraCallbacks::Unk_00, IMapCameraCallbacks::Unk_01: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, IUIMessageData, UIMessageQueue, UIMessageQueue::AddMessage, a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMenu::sub_1408E4360: CRASHLOGGER_PDB(59818@2026.10.24)
// a_enable, a_handlerMask, kHandlerCount, handlers, handler, context, g_uiMessageQueue21a05c0, unk10, unk19: GUESS(low)
// IMenu, kUsesCursor: from skyrim/interface/IMenu_99bbf0.h; MenuControls, MenuEventHandler, InterfaceStrings, kMenuMemoryContext: from skyrim/interface/MenuControls_99bbf0.h; BSTSmartPointer: from bscore/BSTSmartPointer_8f9eb0.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "declarations/BSTEventSink.h"
#include "skyrim/interface/IMenu_99bbf0.h"
#include "skyrim/interface/MenuControls_99bbf0.h"

class MenuOpenCloseEvent;

class MapInputHandler : public MenuEventHandler
{
public:
    void* unk10;  // 10
};
static_assert(sizeof(MapInputHandler) == 0x18, "MapInputHandler size");

class MapMoveHandler : public MapInputHandler
{
};

class MapLookHandler : public MapInputHandler
{
public:
    bool         unk18;       // 18
    std::uint8_t unk19[0x7];  // 19
};
static_assert(sizeof(MapLookHandler) == 0x20, "MapLookHandler size");

class MapZoomHandler : public MapInputHandler
{
};

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern UIMessageQueue* g_uiMessageQueue21a05c0;  // rva: 0x21a05c0

// None of its virtual functions is called here.
struct IMapCameraCallbacks
{
public:
    virtual void Unk_00();           // 00
    virtual void Unk_01();           // 01
    virtual ~IMapCameraCallbacks();  // 02
};
static_assert(sizeof(IMapCameraCallbacks) == 0x8, "IMapCameraCallbacks size");

class MapMenu :
    public IMenu,                             // 00
    public BSTEventSink<MenuOpenCloseEvent>,  // 30
    public IMapCameraCallbacks                // 38
{
public:
    void sub_1408E4360(bool a_enable, std::uint32_t a_handlerMask);  // compared: 0x99bbf0

    BSTSmartPointer<MapMoveHandler> moveHandler;  // 40
    BSTSmartPointer<MapLookHandler> lookHandler;  // 48
    BSTSmartPointer<MapZoomHandler> zoomHandler;  // 50
};
static_assert(offsetof(MapMenu, zoomHandler) == 0x50, "MapMenu::zoomHandler offset");
