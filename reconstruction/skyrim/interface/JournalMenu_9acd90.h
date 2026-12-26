// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the script types come from skyrim/interface/ContainerMenu_911cb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalMenu, MenuEventHandler: EXE_RTTI STANDIN; the function fills slot 0x5 of the MenuEventHandler table of JournalMenu
// JournalMenu::ProcessThumbstick, ThumbstickEvent, xValue, yValue, JournalMenu::unkD0, JournalMenu::unkD8, JournalMenu::unkE0, registered, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuEventHandler::CanProcess, MenuEventHandler::ProcessMotionGesture, MenuEventHandler::ProcessSixaxis, MenuEventHandler::ProcessKinect, MenuEventHandler::ProcessThumbstick, MotionGestureEvent, SixaxisEvent, KinectEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// Function117a9d0, a_movieView, a_methodName, a_args: GUESS(low); the merged InventoryMenu_9451e0.h calls it FxDelegate::Invoke, but the FxDelegate class of skyrim/interface/IMenu.h, which the script types need, does not declare it
// ThumbstickEvent::GetX, ThumbstickEvent::GetY, JournalMenu::unk40, MenuEventHandler::~MenuEventHandler, g_inputDeviceManager3204b30, g_delay20bc9b0, kMethodName18f4c38, args: GUESS(low)
// GetTickCount: OBSERVED; the image imports it from the system library
// BSIntrusiveRefCounted, BSInputDeviceManager: from bscore/BSIntrusiveRefCounted.h and bsinput/BSInputDeviceManager_cf97b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bsinput/BSInputDeviceManager_cf97b0.h"
#include "skyrim/interface/ContainerMenu_911cb0.h"

// The movement of one stick of a gamepad. Declared again: the merged headers give it no base or derive it from other
// stand-ins of the input events.
class ThumbstickEvent : public IDEvent
{
public:
    // How far the stick is pushed sideways.
    float GetX() const { return xValue; }

    // How far the stick is pushed up or down.
    float GetY() const { return yValue; }

    float xValue;  // 28
    float yValue;  // 2C
};
static_assert(offsetof(ThumbstickEvent, xValue) == 0x28, "xValue offset");
static_assert(sizeof(ThumbstickEvent) == 0x30, "ThumbstickEvent size");

class MotionGestureEvent;
class SixaxisEvent;
class KinectEvent;

// Takes the player's input while a menu is open. Declared again up to the slot that is compared here: the merged headers
// leave that slot out or give it no name.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();                                      // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;                 // 01
    virtual bool ProcessMotionGesture(MotionGestureEvent* a_event);  // 02
    virtual bool ProcessSixaxis(SixaxisEvent* a_event);              // 03
    virtual bool ProcessKinect(KinectEvent* a_event);                // 04
    virtual bool ProcessThumbstick(ThumbstickEvent* a_event);        // 05

    bool registered;  // 0C
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

void Function117a9d0(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // 0x3204b30
extern std::uint32_t g_delay20bc9b0;                       // 0x20bc9b0; the value of a game setting
extern const char kMethodName18f4c38[];                    // 0x18f4c38

// The journal: quests, statistics and the system page. Declared again: the merged JournalMenu_9ac480.h gives the handler
// base no slot for the sticks. The event sink base at 40 is left out and its storage is part of unk40.
class JournalMenu : public IMenu, public MenuEventHandler
{
public:
    bool ProcessThumbstick(ThumbstickEvent* a_event) override;  // compared: 0x9acd90

    std::uint8_t unk40[0x90];  // 40
    std::uint64_t unkD0;       // D0
    std::uint64_t unkD8;       // D8
    std::uint64_t unkE0;       // E0
};
static_assert(offsetof(JournalMenu, unkD0) == 0xD0, "unkD0 offset");
static_assert(sizeof(JournalMenu) == 0xE8, "JournalMenu size");
