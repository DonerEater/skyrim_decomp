// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcf9fa0 DeviceConnectEvent::DeviceConnectEvent
// CI hash: 0xcf9fa0 ??0DeviceConnectEvent@@QEAA@XZ
// 0xcfb140 DeviceConnectEvent::Functioncfb140
// Adapted bodies: none
#include "DeviceConnectEvent_cf9fa0.h"

// Creates a connect event with no device and no next event; it starts as connected.
DeviceConnectEvent::DeviceConnectEvent()
    : connected(true)
{
    eventType = INPUT_EVENT_TYPE::kDeviceConnect;
}

// Stores the device and whether it is connected.
void DeviceConnectEvent::Functioncfb140(std::int32_t a_deviceNumber, bool a_isConnected)
{
    device = a_deviceNumber;
    connected = a_isConnected;
}
