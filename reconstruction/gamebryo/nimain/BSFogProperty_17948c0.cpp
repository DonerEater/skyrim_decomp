// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSFogProperty::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// g_worldFogProperty: GUESS(low); named after the use given beside each object, or after the address
// 0x17948c0 g_worldFogProperty (teardown)
// CI hash: 0x17948c0 ??__Fg_worldFogProperty@@YAXXZ
#include "BSFogProperty_17948c0.h"

// Shared objects released when the process ends. The type follows from what is stored in the pointer,
// an object of 0x90 bytes, built by BSFogProperty::ctor (0x155c300).
static NiPointer<BSFogProperty> g_worldFogProperty;  // 0x3230768; built by 0x655a10 together with the scene of the game world
