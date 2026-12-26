// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names through IMenu_116ed80.h and BSScaleformExternalTexture_116f430.h; sibling bodies through NiPointer.h; names of the merged units skyrim/interface/UISaveLoadManager_98f390.h and skyrim/interface/FreeFunction_600350.h; the pinned image listing); declarations of bscore/BSTEventSink.h, bsscaleform/GFxValue.h and unmapped/support/FreeFunction_63bf40.h, labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG (MIT)
// MainMenu, BSSystemEvent, BSSaveDataEvent: EXE_RTTI; the bases and their offsets come from the image
// GFxFunctionHandler, GFxFunctionHandler::Call, Params, MainMenu::~MainMenu, MainMenu::ProcessEvent, MainMenu::Call, a_event, a_eventSource, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MainMenu::gamerIconTexture, MainMenu::unk68, MainMenu::unk6C, MainMenu::unk6D, MainMenu::unk6E, MessageBoxData, UISaveLoadManager, BSTEventSource, BSTEventSource::RemoveEventSink, a_eventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::Function98f390, Function600350: GUESS(low); named as in the merged units skyrim/interface/UISaveLoadManager_98f390.h and skyrim/interface/FreeFunction_600350.h
// IMenu, GFxMovieView, GPtr, GFxValue, BSScaleformExternalTexture, Function63bf40, Invoke, SetNull, SetTexture, GRefCountImplCore, IsAvailable, ReleaseMovie, ptr: from the included headers, labelled there
// BSEventNotifyControl, BSTEventSink, Event: from bscore/BSTEventSink.h, labelled there
// SystemUtility957fd0, SaveDataUtility957fd0, unk00, events, GetSystemUtility1598ef0, GetSaveDataUtility159a8d0: GUESS(low) STANDIN; the objects the two getters return, of which only the event source is used
// Function963370, Function610430, Object610430, g_object3220e70, a_message, a_object: GUESS(low) STANDIN; named after the addresses
// g_messageBox3258210, g_messageBox3258218, g_movie3258250, g_value3258258, g_value3258270, g_mainMenu3258220, g_uiSaveLoadManager31e0140: GUESS(low); named after the addresses
// kText_18ef430, kText_18ef440: OBSERVED; texts of the game, the path of the menu's code object and the name of the script function that releases it
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSink.h"
#include "bsscaleform/GFxValue.h"
#include "bsshader/BSScaleformExternalTexture_116f430.h"
#include "skyrim/interface/IMenu_116ed80.h"
#include "unmapped/support/FreeFunction_63bf40.h"

class BSSaveDataEvent;
class BSSystemEvent;
class MessageBoxData;
class Object610430;
class Params;

// The sending side of one event type; only the removal of a sink is declared.
template <class Event>
class BSTEventSource
{
public:
    void RemoveEventSink(BSTEventSink<Event>* a_eventSink);  // callees at 0x1b5f10 (system events) and 0x6309a0 (save data events)
};

struct SystemUtility957fd0
{
    std::uint64_t                 unk00;   // 00
    BSTEventSource<BSSystemEvent> events;  // 08
};
static_assert(offsetof(SystemUtility957fd0, events) == 0x08, "events offset");

struct SaveDataUtility957fd0
{
    std::uint64_t                   unk00;   // 00
    BSTEventSource<BSSaveDataEvent> events;  // 08
};
static_assert(offsetof(SaveDataUtility957fd0, events) == 0x08, "events offset");

SystemUtility957fd0*   GetSystemUtility1598ef0();    // callee at 0x1598ef0, declared only
SaveDataUtility957fd0* GetSaveDataUtility159a8d0();  // callee at 0x159a8d0, declared only

// The script-callable function object of the interface library.
class GFxFunctionHandler : public GRefCountImplCore
{
public:
    ~GFxFunctionHandler() override {}          // 00
    virtual void Call(Params& a_params) = 0;  // 01
};
static_assert(sizeof(GFxFunctionHandler) == 0x10, "GFxFunctionHandler size");

class UISaveLoadManager
{
public:
    void Function98f390();  // callee at 0x98f390, declared only
};

class MainMenu :
    public IMenu,                          // 00
    public BSTEventSink<BSSystemEvent>,    // 30
    public BSTEventSink<BSSaveDataEvent>,  // 38
    public GFxFunctionHandler              // 40
{
public:
    ~MainMenu() override;  // compared: 0x957fd0

    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;      // 01
    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;  // 01
    void                 Call(Params& a_params) override;                                                                       // 01

    BSScaleformExternalTexture gamerIconTexture;  // 50
    std::uint32_t              unk68;             // 68
    std::uint8_t               unk6C;             // 6C
    std::uint8_t               unk6D;             // 6D
    std::uint8_t               unk6E;             // 6E
};
static_assert(offsetof(MainMenu, gamerIconTexture) == 0x50, "MainMenu::gamerIconTexture offset");
static_assert(sizeof(MainMenu) == 0x70, "MainMenu size");

extern MessageBoxData*    g_messageBox3258210;
extern MessageBoxData*    g_messageBox3258218;
extern MainMenu*          g_mainMenu3258220;
extern GPtr<GFxMovieView> g_movie3258250;
extern GFxValue           g_value3258258;
extern GFxValue           g_value3258270;
extern Object610430*      g_object3220e70;
extern UISaveLoadManager* g_uiSaveLoadManager31e0140;
extern const char         kText_18ef430[];
extern const char         kText_18ef440[];

void Function600350();                           // callee at 0x600350, declared only
void Function610430(Object610430* a_object);     // callee at 0x610430, declared only
void Function963370(MessageBoxData* a_message);  // callee at 0x963370, declared only
