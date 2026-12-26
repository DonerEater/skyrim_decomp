// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSModelDB::Demand: CRASHLOGGER_PDB(59818@2026.10.24)
// g_cameraPathModel: GUESS(low); named after the use given beside each object, or after the address
// 0x1796f60 g_cameraPathModel (teardown)
// CI hash: 0x1796f60 ??__Fg_cameraPathModel@@YAXXZ
#include "NiNode_1796f60.h"

// Shared objects released when the process ends. The type follows from what is stored in the pointer,
// the NiNode at the root of the model that BSModelDB::Demand (0xfc92c0) loads.
static NiPointer<NiNode> g_cameraPathModel;  // 0x3230780; 0x65a750 loads it for the camera path test
