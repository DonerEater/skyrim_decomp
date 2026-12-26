// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; PlayerControls::ForceReleaseHeldStateHandlers resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the start values of the events from bsinput/ButtonEvent_cfafe0.h; the empty destructor of InputEvent from the merged bsinput/ButtonEvent_7b1a90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_3_f4.cpp:153
// InputEvent, IDEvent, ButtonEvent, PlayerInputHandler, HeldStateHandler: EXE_RTTI
// HasIDCode, QUserEvent, device, eventType, next, userEvent, idCode, value, heldDownSecs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CanProcess, ProcessThumbstick, ProcessMouseMove, ProcessButton, UpdateHeldStateActive, SetHeldStateActive, a_event, a_data, a_flag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ProcessButton and SetHeldStateActive stand two slots later here than there
// inputEventHandlingEnabled, heldStateActive, triggerReleaseEvent, ThumbstickEvent, MouseMoveEvent, PlayerControlsData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::data, handlers, UserEvents, forceRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// moveInputVec, lookInputVec, prevMoveVec, prevLookVec, unk20, autoMove: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_userEvents32048d0: GUESS(low); the name of the merged unit skyrim/controls/ShoutHandler_7b50c0.h
// ProcessMotionGesture, ProcessSixaxis, MotionGestureEvent, SixaxisEvent, heldStateHandlers: CRASHLOGGER_PDB(59818@2026.10.24)
// kDeviceNone, kNoCode, unk020, unk25, unk28, UserEvents::unk00: GUESS(low)
// PlayerControls::ForceReleaseHeldStateHandlers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerControls: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// MenuOpenCloseEvent, MenuModeChangeEvent, TESFurnitureEvent, PlayerControls::ProcessEvent, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::DoAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/controls/AttackBlockHandler_7b41f0.h
// a_action, a_priority, release, it: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_675110.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nimain/NiPoint3_675110.h"
#include "skyrim_shared/actors/ActionInput_675110.h"

class InputEvent
{
public:
    static constexpr std::uint32_t kDeviceNone = 7;

    // Starts as a button event of no device.
    InputEvent() :
        device(kDeviceNone),
        eventType(0),
        next(nullptr)
    {
    }
    virtual ~InputEvent() {}                               // 00
    virtual bool                 HasIDCode() const;        // 01
    virtual const BSFixedString& QUserEvent() const;       // 02

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    static constexpr std::int32_t kNoCode = -1;

    // Starts without a name or a code.
    IDEvent() : idCode(kNoCode) {}
    bool                 HasIDCode() const override;   // 01
    const BSFixedString& QUserEvent() const override;  // 02

    BSFixedString userEvent;  // 18
    std::int32_t  idCode;     // 20
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class ButtonEvent : public IDEvent
{
public:
    // Starts released.
    ButtonEvent() :
        value(0.0f),
        heldDownSecs(0.0f)
    {
    }

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");

class MenuModeChangeEvent;
class MenuOpenCloseEvent;
class ThumbstickEvent;
struct TESFurnitureEvent;
class MouseMoveEvent;
class MotionGestureEvent;
class SixaxisEvent;

// Partial view: the members up to the auto-move switch.
class PlayerControlsData
{
public:
    NiPoint2      moveInputVec;  // 00
    NiPoint2      lookInputVec;  // 08
    NiPoint2      prevMoveVec;   // 10
    NiPoint2      prevLookVec;   // 18
    std::uint32_t unk20;         // 20
    bool          autoMove;      // 24
    std::uint8_t  unk25[3];      // 25
    std::uint32_t unk28[2];      // 28
};
static_assert(sizeof(PlayerControlsData) == 0x30, "PlayerControlsData size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                         // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;                                      // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);        // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);  // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);    // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);          // 06

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class HeldStateHandler : public PlayerInputHandler
{
public:
    virtual void UpdateHeldStateActive(const ButtonEvent* a_event);  // 07
    virtual void SetHeldStateActive(bool a_flag);                    // 08

    bool heldStateActive;      // 10
    bool triggerReleaseEvent;  // 11
};
static_assert(offsetof(HeldStateHandler, triggerReleaseEvent) == 0x11, "HeldStateHandler::triggerReleaseEvent offset");

struct UserEvents
{
    BSFixedString unk00[11];     // 00
    BSFixedString forceRelease;  // 58
};
static_assert(offsetof(UserEvents, forceRelease) == 0x58, "UserEvents::forceRelease offset");

extern UserEvents* g_userEvents32048d0;  // rva: 0x32048d0

// Partial view: the empty singleton base is left out.
class PlayerControls :
    public BSTEventSink<InputEvent*>,         // 00
    public BSTEventSink<MenuOpenCloseEvent>,   // 08
    public BSTEventSink<MenuModeChangeEvent>,  // 10
    public BSTEventSink<TESFurnitureEvent>     // 18
{
public:
    ~PlayerControls() override;
    BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const MenuModeChangeEvent* a_event, BSTEventSource<MenuModeChangeEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* a_event, BSTEventSource<TESFurnitureEvent>* a_eventSource) override;

    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440
    void ForceReleaseHeldStateHandlers();                                            // compared: 0x7ae910

    std::uint32_t                 unk020;     // 020
    PlayerControlsData            data;       // 024
    BSTArray<PlayerInputHandler*> handlers;   // 058
    BSTArray<HeldStateHandler*>   heldStateHandlers;  // 070
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, heldStateHandlers) == 0x70, "PlayerControls::heldStateHandlers offset");
