// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; this project's shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuOpenHandler, MenuEventHandler, BSIntrusiveRefCounted: EXE_RTTI
// MenuOpenHandler::ProcessButton, MenuOpenHandler::unk10, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, InputEvent, MenuControls, MenuControls::beastForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, InterfaceStrings::inventoryMenu, InterfaceStrings::console, InterfaceStrings::mainMenu, InterfaceStrings::faderMenu, InterfaceStrings::magicMenu, InterfaceStrings::loadingMenu, InterfaceStrings::mapMenu, InterfaceStrings::statsMenu, InterfaceStrings::sleepWaitMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UserEvents, UserEvents::pause, UserEvents::journal, UserEvents::cameraPath, UserEvents::tweenMenu, UserEvents::quickInventory, UserEvents::quickMagic, UserEvents::quickStats, UserEvents::quickMap, UserEvents::wait: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, IUIMessageData, TESFurniture, TESFurniture::workBenchData, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kDying, ACTOR_LIFE_STATE::kDead, ActorState1, ActorState1::lifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, TESRace, Actor, PlayerCharacter, AIProcess, BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuManager, MenuManager::IsMenuOpen, SleepWaitMenu, SleepWaitMenu::ToggleOpenMenu, UIMessageQueue::AddMessage, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// ShowNotification: CRASHLOGGER_PDB(59818@2026.10.24); free function at 0x991a30
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// InputEvent::device, InputEvent::next, INPUT_DEVICE, INPUT_DEVICE::kGamepad, WorkBenchData, WorkBenchData::benchType, Actor::actorState1, Actor::currentProcess, Actor::race, Actor::GetRace, ButtonEvent::IsPressed, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler::Slot01 to MenuEventHandler::Slot04, MenuEventHandler::refCount, BSIntrusiveRefCounted::refCount, InputEvent::Slot01, InputEvent::UserEventName, InputEvent::unk0C, ButtonEvent::unk18: GUESS(low)
// MenuManager::unk000, MenuManager::pauseCount, MenuControls::unk00, InterfaceStrings::unk00, UserEvents::unk000, WorkBenchData::unk01: GUESS(low)
// UserEvents::unk068, UserEvents::unk088, UserEvents::unk120, UserEvents::unk2A8, InterfaceStrings::unk98, InterfaceStrings::unkB0, InterfaceStrings::unkD0, InterfaceStrings::unkF0, InterfaceStrings::unk118, InterfaceStrings::unk130, TESForm::unk08: GUESS(low)
// TESObjectREFR::unk30, TESObjectREFR::baseObject, TESFurniture::unk20, Actor::unk048, Actor::unk0CC, Actor::unk100, Actor::IsDying, ActorState1::unk00, ActorState1::unk25: GUESS(low)
// AIProcess::GetFurnitureHandle, OpenJournal9acff0, Function98dd00, Function978140, OpenTweenMenu988600: GUESS(low)
// kWerewolfRaceObject, kVampireLordRaceObject, g_menuManager219e5c0, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0, g_menuControls31dfd78, g_userEvents32048d0: GUESS(low)
// g_cameraPathRequested20b5d40, g_lastButtonHandled32583c8, g_tweenMenuUnavailableText20af4a0, g_string1b58f80: GUESS(low)
// RefrPointer17ed00: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/skyrim_shared/refs/BSPointerHandleLookup.h"

class BSFixedString
{
public:
    bool operator==(const BSFixedString& other) const { return data == other.data; }

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString holds one pointer");

enum class INPUT_DEVICE : std::uint32_t
{
    kGamepad = 2
};

class InputEvent
{
public:
    virtual ~InputEvent();                                 // 00
    virtual void                 Slot01();                 // 01
    virtual const BSFixedString& UserEventName() const;    // 02

    INPUT_DEVICE  device;  // 08
    std::uint32_t unk0C;   // 0C
    InputEvent*   next;    // 10
};

class ButtonEvent : public InputEvent
{
public:
    // A press that has just started: the button is down and has not yet been held.
    bool IsPressed() const { return value != 0.0f && heldDownSecs == 0.0f; }

    std::uint8_t unk18[0x10];  // 18
    // 0x28
    float value;
    // 0x2C
    float heldDownSecs;
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent held time offset");

struct UserEvents
{
    std::uint8_t unk000[0x60];
    // 0x60
    BSFixedString pause;
    std::uint8_t  unk068[0x18];
    // 0x80
    BSFixedString journal;
    std::uint8_t  unk088[0x88];
    // 0x110
    BSFixedString cameraPath;
    // 0x118
    BSFixedString tweenMenu;
    std::uint8_t  unk120[0x168];
    // 0x288
    BSFixedString quickInventory;
    // 0x290
    BSFixedString quickMagic;
    // 0x298
    BSFixedString quickStats;
    // 0x2A0
    BSFixedString quickMap;
    std::uint8_t  unk2A8[0x8];
    // 0x2B0
    BSFixedString wait;
};
static_assert(offsetof(UserEvents, journal) == 0x80, "journal event offset");
static_assert(offsetof(UserEvents, tweenMenu) == 0x118, "tween menu event offset");
static_assert(offsetof(UserEvents, quickMap) == 0x2A0, "quick map event offset");
static_assert(offsetof(UserEvents, wait) == 0x2B0, "wait event offset");

class InterfaceStrings
{
public:
    std::uint8_t unk00[0x88];
    // 0x88
    BSFixedString inventoryMenu;
    // 0x90
    BSFixedString console;
    std::uint8_t  unk98[0x10];
    // 0xA8
    BSFixedString mainMenu;
    std::uint8_t  unkB0[0x10];
    // 0xC0
    BSFixedString faderMenu;
    // 0xC8
    BSFixedString magicMenu;
    std::uint8_t  unkD0[0x18];
    // 0xE8
    BSFixedString loadingMenu;
    std::uint8_t  unkF0[0x20];
    // 0x110
    BSFixedString mapMenu;
    std::uint8_t  unk118[0x10];
    // 0x128
    BSFixedString statsMenu;
    std::uint8_t  unk130[0x8];
    // 0x138
    BSFixedString sleepWaitMenu;
};
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "fader menu name offset");
static_assert(offsetof(InterfaceStrings, loadingMenu) == 0xE8, "loading menu name offset");
static_assert(offsetof(InterfaceStrings, statsMenu) == 0x128, "stats menu name offset");
static_assert(offsetof(InterfaceStrings, sleepWaitMenu) == 0x138, "sleep and wait menu name offset");

class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& menuName);

    std::uint8_t  unk000[0x160];
    // 0x160
    std::int32_t pauseCount;
};
static_assert(offsetof(MenuManager, pauseCount) == 0x160, "pause count offset");

class MenuControls
{
public:
    std::uint8_t unk00[0x81];
    // 0x81
    bool beastForm;
};
static_assert(offsetof(MenuControls, beastForm) == 0x81, "beast form flag offset");

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

class IUIMessageData;

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& menuName, UI_MESSAGE_TYPE type, IUIMessageData* data);
};

class SleepWaitMenu
{
public:
    static void ToggleOpenMenu(bool sleep);
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct WorkBenchData
{
    std::uint8_t benchType;  // 00
    std::uint8_t unk01;      // 01
};

class TESFurniture : public TESForm
{
public:
    std::uint8_t unk20[0xC0];
    // 0xE0
    WorkBenchData workBenchData;
};
static_assert(offsetof(TESFurniture, workBenchData) == 0xE0, "work bench data offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];
    // 0x40
    TESForm* baseObject;
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "base object offset");

using RefrPointer17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESRace : public TESForm
{
};

class AIProcess
{
public:
    BSPointerHandle<TESObjectREFR>* GetFurnitureHandle(BSPointerHandle<TESObjectREFR>& out);
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1,
    kDead = 2
};

struct ActorState1
{
    std::uint32_t    unk00 : 21;     // 0:00
    ACTOR_LIFE_STATE lifeState : 4;  // 0:21
    std::uint32_t    unk25 : 7;      // 0:25
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

class Actor : public TESObjectREFR
{
public:
    // Whether the actor is dying or already dead.
    bool IsDying() const
    {
        return actorState1.lifeState == ACTOR_LIFE_STATE::kDying || actorState1.lifeState == ACTOR_LIFE_STATE::kDead;
    }

    TESRace* GetRace() const { return race; }

    std::uint8_t unk048[0x80];
    // 0xC8
    ActorState1   actorState1;
    std::uint8_t  unk0CC[0x2C];
    // 0xF8
    AIProcess*    currentProcess;
    std::uint8_t  unk100[0xF8];
    // 0x1F8
    TESRace*      race;
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "actor state offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "current process offset");
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t index);
};

constexpr std::uint32_t kWerewolfRaceObject = 0x159;
constexpr std::uint32_t kVampireLordRaceObject = 0x15A;

class BSIntrusiveRefCounted
{
public:
    std::uint32_t refCount;  // 00
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();                         // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual bool ProcessButton(ButtonEvent* event) = 0;  // 05

    BSIntrusiveRefCounted refCount;  // 08
};

struct MenuOpenHandler : public MenuEventHandler
{
public:
    bool ProcessButton(ButtonEvent* event) override;  // 05

    // 0x10
    bool unk10;
};
static_assert(offsetof(MenuOpenHandler, unk10) == 0x10, "MenuOpenHandler flag offset");

void ShowNotification(const char* text, const char* sound, bool cancelIfQueued);
void OpenJournal9acff0(bool toSystemPage);
void Function98dd00(bool arg0, bool arg1, float arg2, bool arg3, float arg4);
void Function978140(bool arg0);
void OpenTweenMenu988600();

extern MenuManager*      g_menuManager219e5c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;
extern UIMessageQueue*   g_uiMessageQueue21a05c0;
extern MenuControls*     g_menuControls31dfd78;
extern UserEvents*       g_userEvents32048d0;
extern bool              g_cameraPathRequested20b5d40;
extern bool              g_lastButtonHandled32583c8;
// A localized message shown when the tween menu cannot open (text not reproduced).
extern const char*       g_tweenMenuUnavailableText20af4a0;
// A sound identifier (text not reproduced).
extern const char        g_string1b58f80[];
