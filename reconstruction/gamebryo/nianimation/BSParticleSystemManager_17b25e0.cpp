// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSParticleSystemManager::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// g_particleSystemManager: GUESS(low); named after the use given beside each object, or after the address
// 0x17b25e0 g_particleSystemManager (teardown)
// CI hash: 0x17b25e0 ??__Fg_particleSystemManager@@YAXXZ
#include "BSParticleSystemManager_17b25e0.h"

// Shared objects released when the process ends. The type follows from what is stored in the pointer,
// an object of 0x148 bytes, built by BSParticleSystemManager::ctor (0xfef480).
static NiPointer<BSParticleSystemManager> g_particleSystemManager;  // 0x332e308; built by 0x655a10 together with the scene of the game world
