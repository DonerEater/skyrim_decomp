// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DeviceConnectEvent: STANDIN EXE_RTTI; it derives from InputEvent
// DeviceConnectEvent::~DeviceConnectEvent, DeviceConnectEvent::connected: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeviceConnectEvent::DeviceConnectEvent, Functioncfb140, a_deviceNumber, a_isConnected: GUESS(low)
// InputEvent, INPUT_EVENT_TYPE: from bsinput/CharEvent_cf9f70.h, labelled there; INPUT_EVENT_TYPE::kDeviceConnect: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CharEvent_cf9f70.h"

// Tells that an input device was connected or disconnected.
class DeviceConnectEvent : public InputEvent
{
public:
    // Starts an event that reports a connected device.
    DeviceConnectEvent();  // compared: 0xcf9fa0
    ~DeviceConnectEvent() override;  // 00

    // Fills the event with a device and its state.
    void Functioncfb140(std::int32_t a_deviceNumber, bool a_isConnected);  // compared: 0xcfb140

    bool connected;  // 18
};
static_assert(offsetof(DeviceConnectEvent, connected) == 0x18, "connected offset");
static_assert(sizeof(DeviceConnectEvent) == 0x20, "DeviceConnectEvent size");
