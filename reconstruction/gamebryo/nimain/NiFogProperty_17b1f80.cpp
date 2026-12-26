// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// NiFogProperty::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFogProperty::Functionf11db0: GUESS(low)
// g_defaultFogProperty: GUESS(low); named after the use given beside each object, or after the address
// 0x17b1f80 g_defaultFogProperty (teardown)
// CI hash: 0x17b1f80 ??__Fg_defaultFogProperty@@YAXXZ
#include "NiFogProperty_17b1f80.h"

// Shared objects released when the process ends. The type follows from what is stored in the pointer,
// an object of 0x50 bytes, built by NiFogProperty::ctor (0xf11f20).
static NiPointer<NiFogProperty> g_defaultFogProperty;  // 0x331dad8; built by NiFogProperty::Functionf11db0 (0xf11db0), which does nothing else
