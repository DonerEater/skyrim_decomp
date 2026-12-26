// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InputEvent, CharEvent: STANDIN EXE_RTTI; CharEvent derives from InputEvent
// InputEvent::~InputEvent, InputEvent::HasIDCode, InputEvent::QUserEvent, InputEvent::device, InputEvent::eventType, InputEvent::next, CharEvent::~CharEvent, CharEvent::keycode, kKeyboard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent::InputEvent, CharEvent::CharEvent, Functioncfb120, a_keycode, kNoDevice: GUESS(low); 7 as the no device value is what a new event holds, CommonLibSSE-NG gives -1
// BSFixedString: from bscore/BSFixedString.h, labelled there; INPUT_EVENT_TYPE, INPUT_EVENT_TYPE::kChar: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "generated/crashlogger_pdb/types/INPUT_EVENT_TYPE.h"

// Input device numbers.
constexpr std::int32_t kKeyboard = 0;
constexpr std::int32_t kNoDevice = 7;

// The base of all input events. Declared again here: the merged bsinput headers that declare this class (SixaxisEvent_7b1380.h,
// MouseMoveEvent_cfa600.h) have no constructor that sets the device, and they lack the virtual slots 1 and 2.
class InputEvent
{
public:
    // Starts an event that belongs to no device and to no queue; the derived event sets its type.
    InputEvent()
        : device(kNoDevice)
        , next(nullptr)
    {}

    virtual ~InputEvent();                          // 00
    virtual bool HasIDCode() const;                 // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::int32_t     device;     // 08
    INPUT_EVENT_TYPE eventType;  // 0C
    InputEvent*      next;       // 10
};
static_assert(offsetof(InputEvent, device) == 0x8, "device offset");
static_assert(offsetof(InputEvent, eventType) == 0xC, "eventType offset");
static_assert(offsetof(InputEvent, next) == 0x10, "next offset");
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

// A character typed on the keyboard.
class CharEvent : public InputEvent
{
public:
    // Starts an empty character event.
    CharEvent();  // compared: 0xcf9f70
    ~CharEvent() override;  // 00

    // Fills the event for a key of the keyboard.
    void Functioncfb120(std::uint32_t a_keycode);  // compared: 0xcfb120

    std::uint32_t keycode;  // 18
};
static_assert(offsetof(CharEvent, keycode) == 0x18, "keycode offset");
static_assert(sizeof(CharEvent) == 0x20, "CharEvent size");
