// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, also through the included headers; CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the class and its constructor body are the merged FilterPrototype (thirdparty/scaleform/FilterClassSetup.h) over DropShadowFilterObject (thirdparty/scaleform/GASDropShadowFilterCtorFunction_ddf870.h). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASDropShadowFilterProto: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "FilterClassSetup.h"
#include "GASDropShadowFilterCtorFunction_ddf870.h"

using GASDropShadowFilterProto = FilterPrototype<DropShadowFilterObject, g_functions1a39db8>;
static_assert(sizeof(GASDropShadowFilterProto) == 0x148, "GASDropShadowFilterProto size");
