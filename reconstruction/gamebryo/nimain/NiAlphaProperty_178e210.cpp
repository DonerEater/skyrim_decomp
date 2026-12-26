// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// g_treeLODAlphaProperty, g_defaultAlphaProperty, g_alphaProperty33d3c98: GUESS(low); named after the use given beside each object, or after the address
// 0x178e210 g_treeLODAlphaProperty (teardown)
// CI hash: 0x178e210 ??__Fg_treeLODAlphaProperty@@YAXXZ
// 0x17b1e90 g_defaultAlphaProperty (teardown)
// CI hash: 0x17b1e90 ??__Fg_defaultAlphaProperty@@YAXXZ
// 0x17c0c40 g_alphaProperty33d3c98 (teardown)
// CI hash: 0x17c0c40 ??__Fg_alphaProperty33d3c98@@YAXXZ
#include "NiAlphaProperty_178e210.h"

// Shared objects released when the process ends. The type follows from what is stored in each pointer,
// an object of 0x38 bytes with the function table of NiAlphaProperty.
static NiPointer<NiAlphaProperty> g_treeLODAlphaProperty;  // 0x31f4e08; built by 0x50c100, which loads the distant trees
static NiPointer<NiAlphaProperty> g_defaultAlphaProperty;  // 0x331c6e0; built by 0xef2ae0, which does nothing else
static NiPointer<NiAlphaProperty> g_alphaProperty33d3c98;  // 0x33d3c98; built by 0x14e6c10
