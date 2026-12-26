// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IDEvent, MouseMoveEvent: STANDIN EXE_RTTI; MouseMoveEvent derives from IDEvent, which derives from InputEvent
// IDEvent::~IDEvent, IDEvent::HasIDCode, IDEvent::QUserEvent, IDEvent::userEvent, IDEvent::idCode, MouseMoveEvent::~MouseMoveEvent, MouseMoveEvent::mouseInputX, MouseMoveEvent::mouseInputY, kMouse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IDEvent::IDEvent, MouseMoveEvent::MouseMoveEvent, kNoIDCode, kMouseMoveIDCode: GUESS(low)
// InputEvent, INPUT_EVENT_TYPE, BSFixedString: from bsinput/CharEvent_cf9f70.h, labelled there; INPUT_EVENT_TYPE::kMouseMove: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CharEvent_cf9f70.h"

// The mouse as an input device.
constexpr std::int32_t kMouse = 1;

// The code of an event that has none, and the code that mouse movement events carry.
constexpr std::uint32_t kNoIDCode = 0xFFFFFFFF;
constexpr std::uint32_t kMouseMoveIDCode = 0xA;

// An input event with a code and a user event name. Declared again here: the merged bsinput headers that declare this class
// (SixaxisEvent_7b1380.h, MouseMoveEvent_cfa600.h) derive it from their own InputEvent, see CharEvent_cf9f70.h.
class IDEvent : public InputEvent
{
public:
    // Starts an event with an empty name and no code.
    IDEvent()
        : userEvent()
        , idCode(kNoIDCode)
    {}

    ~IDEvent() override;                              // 00
    bool HasIDCode() const override;                  // 01
    const BSFixedString& QUserEvent() const override;  // 02

    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
};
static_assert(offsetof(IDEvent, userEvent) == 0x18, "userEvent offset");
static_assert(offsetof(IDEvent, idCode) == 0x20, "idCode offset");
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

// A movement of the mouse.
class MouseMoveEvent : public IDEvent
{
public:
    // Starts an event without any movement.
    MouseMoveEvent();  // compared: 0xcfa070
    ~MouseMoveEvent() override;  // 00

    std::int32_t mouseInputX;  // 28
    std::int32_t mouseInputY;  // 2C
};
static_assert(offsetof(MouseMoveEvent, mouseInputX) == 0x28, "mouseInputX offset");
static_assert(offsetof(MouseMoveEvent, mouseInputY) == 0x2C, "mouseInputY offset");
static_assert(sizeof(MouseMoveEvent) == 0x30, "MouseMoveEvent size");
