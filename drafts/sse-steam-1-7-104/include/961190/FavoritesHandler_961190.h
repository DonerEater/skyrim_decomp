// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; this project's shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesHandler, MenuEventHandler, BSIntrusiveRefCounted: EXE_RTTI
// FavoritesHandler::ProcessButton, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, InputEvent, MenuControls, MenuControls::beastForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, InterfaceStrings::faderMenu, InterfaceStrings::favoritesMenu, UserEvents, UserEvents::favorites: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageQueue, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, IUIMessageData, TESFurniture, TESFurniture::workBenchData, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kDying, ACTOR_LIFE_STATE::kDead, ActorState1, ActorState1::lifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, TESRace, Actor, PlayerCharacter, AIProcess, BGSDefaultObjectManager, PlayerFlags, PlayerFlags::dragonRideTargetLocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuManager, MenuManager::IsMenuOpen, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// InputEvent::device, InputEvent::next, WorkBenchData, WorkBenchData::benchType, Actor::actorState1, Actor::currentProcess, Actor::race, Actor::GetRace, ButtonEvent::IsPressed, PlayerCharacter::playerFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler::Slot01 to MenuEventHandler::Slot04, MenuEventHandler::refCount, BSIntrusiveRefCounted::refCount, InputEvent::Slot01, InputEvent::UserEventName, InputEvent::unk0C, ButtonEvent::unk18: GUESS(low)
// MenuManager::unk000, MenuManager::pauseCount, MenuManager::IsPaused, MenuControls::unk00, InterfaceStrings::unk00, InterfaceStrings::unkC8, UserEvents::unk000, WorkBenchData::unk01: GUESS(low)
// TESForm::unk08, TESObjectREFR::unk30, TESObjectREFR::baseObject, TESFurniture::unk20, Actor::unk048, Actor::unk0CC, Actor::unk100, Actor::IsDying, ActorState1::unk00, ActorState1::unk25: GUESS(low)
// PlayerCharacter::unk200, PlayerFlags::unk0, PlayerFlags::unk5_0, PlayerFlags::unk5_1, PlayerFlags::unk5_3: GUESS(low)
// AIProcess::GetFurnitureHandle, PlayerCharacter::SetTargetCycleDirection, FavoritesMenu, FavoritesMenu::GetHotkeyIndex, FavoritesMenu::UseHotkey: GUESS(low)
// kVampireLordRaceObject, g_menuManager219e5c0, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0, g_menuControls31dfd78, g_userEvents32048d0: GUESS(low)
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

class InputEvent
{
public:
    virtual ~InputEvent();                                 // 00
    virtual void                 Slot01();                 // 01
    virtual const BSFixedString& UserEventName() const;    // 02

    std::uint32_t device;  // 08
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
    std::uint8_t unk000[0x240];
    // 0x240
    BSFixedString favorites;
};
static_assert(offsetof(UserEvents, favorites) == 0x240, "favorites event offset");

class InterfaceStrings
{
public:
    std::uint8_t unk00[0xC0];
    // 0xC0
    BSFixedString faderMenu;
    std::uint8_t  unkC8[0x90];
    // 0x158
    BSFixedString favoritesMenu;
};
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "fader menu name offset");
static_assert(offsetof(InterfaceStrings, favoritesMenu) == 0x158, "favorites menu name offset");

class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& menuName);

    // Whether any open menu pauses the game.
    bool IsPaused() const { return pauseCount > 0; }

    std::uint8_t  unk000[0x160];
    // 0x160
    std::uint32_t pauseCount;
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

struct PlayerFlags
{
    std::uint8_t unk0[0x5];
    // 0x5
    bool unk5_0 : 1;
    bool unk5_1 : 1;
    bool dragonRideTargetLocked : 1;
    bool unk5_3 : 5;
};

class PlayerCharacter : public Actor
{
public:
    // Stores whether the next target cycle steps forward or back.
    void SetTargetCycleDirection(bool forward);

    static PlayerCharacter* singleton;

    std::uint8_t unk200[0x9E8];
    // 0xBE8
    PlayerFlags playerFlags;
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "player flags offset");

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t index);
};

constexpr std::uint32_t kVampireLordRaceObject = 0x15A;

class FavoritesMenu
{
public:
    // The hotkey slot a user event selects, or 0xFF for none.
    static std::uint8_t GetHotkeyIndex(const BSFixedString& userEvent);
    static void         UseHotkey(std::uint8_t hotkey, bool fromMenu);
};

struct BSIntrusiveRefCounted
{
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

struct FavoritesHandler : public MenuEventHandler
{
public:
    bool ProcessButton(ButtonEvent* event) override;  // 05
};
static_assert(sizeof(FavoritesHandler) == 0x10, "FavoritesHandler size");

extern MenuManager*      g_menuManager219e5c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;
extern UIMessageQueue*   g_uiMessageQueue21a05c0;
extern MenuControls*     g_menuControls31dfd78;
extern UserEvents*       g_userEvents32048d0;
