// Source exposure: mixed (community declarations through the shared header bscore/BSFixedString.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: declared and labelled in the included bscore/BSFixedString.h
// ProcessButton, QUserEvent, value, heldDownSecs, forward, back, strafeLeft, strafeRight, nextRepeat, menuKeyRepeatLong, currentRepeatCount, repeatEnabled, unk29: CRASHLOGGER_PDB(59818@2026.10.24); the name at 0x960e50, the slot-2 name of InputEvent, the fields of ButtonEvent, UserEvents and DirectionHandler
// DirectionHandler_960e50, ButtonEvent_960e50, UserEvents_960e50: GUESS(low) STANDIN
// Slot01, Pressed, Repeating, Released, SameName, a_lhs, a_rhs, handled, Function9623d0, Function961f70, a_event, a_heldDownSecs, a_state, a_key, unk08, unk18, unk1C, unk24, unk2A, unk2B, unk158, g_userEvents32048d0, kKeyUp, kKeyDown, kKeyLeft, kKeyRight, kNoKey, kPressed, kReleased, kNone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class ButtonEvent_960e50
{
public:
    virtual ~ButtonEvent_960e50();                       // 00
    virtual bool Slot01();                               // 01
    virtual const BSFixedString& QUserEvent() const;     // 02

    // guess: the button went down in this event.
    bool Pressed() const { return value != 0.0f && heldDownSecs == 0.0f; }
    // guess: the button is down (a fresh press is checked first by callers).
    bool Repeating() const { return value != 0.0f && heldDownSecs >= 0.0f; }
    // guess: the button came up.
    bool Released() const { return value == 0.0f && heldDownSecs >= 0.0f; }

    std::uint8_t unk08[0x20];    // 08
    float        value;          // 28
    float        heldDownSecs;   // 2C
};
static_assert(offsetof(ButtonEvent_960e50, value) == 0x28, "value offset");

struct UserEvents_960e50
{
    std::uint8_t  unk00[0x138];  // 000
    BSFixedString forward;       // 138
    BSFixedString back;          // 140
    BSFixedString strafeLeft;    // 148
    BSFixedString strafeRight;   // 150
};
static_assert(offsetof(UserEvents_960e50, forward) == 0x138, "forward offset");
static_assert(offsetof(UserEvents_960e50, strafeRight) == 0x150, "strafeRight offset");

extern UserEvents_960e50* g_userEvents32048d0;  // data at 0x32048d0

class DirectionHandler_960e50
{
public:
    virtual ~DirectionHandler_960e50();  // 00

    bool ProcessButton(ButtonEvent_960e50* a_event);  // compared: 0x960e50

    bool Function9623d0(float a_heldDownSecs);                         // callee at 0x9623d0, declared only
    void Function961f70(std::uint32_t a_state, std::uint32_t a_key);   // callee at 0x961f70, declared only

    std::uint8_t  unk08[0x8];          // 08
    float         nextRepeat;          // 10
    float         menuKeyRepeatLong;   // 14
    std::uint8_t  unk18[0x8];          // 18
    std::uint32_t currentRepeatCount;  // 20
    std::uint8_t  unk24[0x4];          // 24
    bool          repeatEnabled;       // 28
    bool          unk29;               // 29
    bool          unk2A;               // 2A
};
static_assert(offsetof(DirectionHandler_960e50, nextRepeat) == 0x10, "nextRepeat offset");
static_assert(offsetof(DirectionHandler_960e50, unk2A) == 0x2A, "unk2A offset");
