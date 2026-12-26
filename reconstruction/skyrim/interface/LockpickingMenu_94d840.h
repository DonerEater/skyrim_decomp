// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim/interface/IMenu.h and bscore/BSFixedString.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// IMenu, BSFixedString, BSFixedString::value: declared and labelled in the included shared headers
// HasIDCode, QUserEvent, IsDown, value, heldDownSecs, CanProcess, ProcessMotionGesture, ProcessSixaxis, ProcessKinect, ProcessThumbstick, ProcessMouseMove, ProcessButton, InputEvent, MotionGestureEvent, SixaxisEvent, KinectEvent, ThumbstickEvent, MouseMoveEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// pickAngle, pickBreakSeconds, unk0F8: CRASHLOGGER_PDB(59818@2026.10.24); the LockpickingMenu record has these floats at 0xDC, 0xE8 and 0xF8
// LockpickingMenu_94d840, MenuEventHandler_94d840, ButtonEvent_94d840: STANDIN GUESS(low); partial views of LockpickingMenu, its input handler base and the button event
// IsUp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's ButtonEvent name; the test here is the one this function makes
// Function9502f0, a_event, a_value: GUESS(low)
// unkEC, unkF0, unkF4, unkF5: GUESS(low); named by offset. The LockpickingMenu record has its 12-byte sound handle over 0xEC-0xF7 (state word at 0xF4), but this build's menu is 0x128 bytes against the record's 0x110 and the function uses 0xEC and 0xF0 as two words and 0xF4 and 0xF5 as two flags, so the handle is not modelled here
// g_lockpickEventB3258010, g_lockpickEventC3258028, g_lockpickEventD3258030: GUESS(low); named as in skyrim/interface/LockpickingMenu_94d640.h
// g_unk_20bb0d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSFixedString.h"
#include "skyrim/interface/IMenu.h"

class ButtonEvent_94d840
{
public:
    virtual ~ButtonEvent_94d840();                    // 00
    virtual bool HasIDCode() const;                  // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    // Pressed this frame: a nonzero value that has not been held yet.
    bool IsDown() const { return value != 0.0f && heldDownSecs == 0.0f; }
    // guess: released this frame.
    bool IsUp() const { return value == 0.0f && heldDownSecs >= 0.0f; }

    std::uint8_t unk08[0x20];    // 08
    float        value;          // 28
    float        heldDownSecs;   // 2C
};

struct InputEvent;
struct MotionGestureEvent;
struct SixaxisEvent;
struct KinectEvent;
struct ThumbstickEvent;
struct MouseMoveEvent;

class MenuEventHandler_94d840
{
public:
    virtual ~MenuEventHandler_94d840();                          // 00
    virtual bool CanProcess(InputEvent* a_event);                // 01
    virtual bool ProcessMotionGesture(MotionGestureEvent* a_event);  // 02
    virtual bool ProcessSixaxis(SixaxisEvent* a_event);          // 03
    virtual bool ProcessKinect(KinectEvent* a_event);            // 04
    virtual bool ProcessThumbstick(ThumbstickEvent* a_event);    // 05
    virtual bool ProcessMouseMove(MouseMoveEvent* a_event);      // 06
    virtual bool ProcessButton(ButtonEvent_94d840* a_event);     // 07

    std::uint8_t unk08[0x8];  // 08
};

extern BSFixedString g_lockpickEventB3258010;
extern BSFixedString g_lockpickEventC3258028;
extern BSFixedString g_lockpickEventD3258030;
extern bool g_unk_20bb0d0;

class LockpickingMenu_94d840 : public IMenu, public MenuEventHandler_94d840
{
public:
    bool ProcessButton(ButtonEvent_94d840* a_event) override;  // compared: 0x94d840

    void Function9502f0(float a_value);  // callee at 0x9502f0, declared only

    std::uint8_t  unk40[0x9C];       // 40
    float         pickAngle;         // DC
    std::uint8_t  unkE0[0x8];        // E0
    float         pickBreakSeconds;  // E8
    std::uint32_t unkEC;             // EC
    std::uint32_t unkF0;             // F0
    bool          unkF4;             // F4
    bool          unkF5;             // F5
    std::uint8_t  unkF6[0x2];        // F6
    float         unk0F8;            // F8
};
static_assert(offsetof(LockpickingMenu_94d840, pickAngle) == 0xDC, "pickAngle sits at 0xDC");
static_assert(offsetof(LockpickingMenu_94d840, unk0F8) == 0xF8, "unk0F8 sits at 0xF8");
