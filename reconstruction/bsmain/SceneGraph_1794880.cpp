// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// SceneGraph::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// g_menu3DSceneGraph, g_menuSceneGraph, g_worldSceneGraph: GUESS(low); named after the use given beside each object, or after the address
// 0x1794880 g_menu3DSceneGraph (teardown)
// CI hash: 0x1794880 ??__Fg_menu3DSceneGraph@@YAXXZ
// 0x1794900 g_menuSceneGraph (teardown)
// CI hash: 0x1794900 ??__Fg_menuSceneGraph@@YAXXZ
// 0x17949c0 g_worldSceneGraph (teardown)
// CI hash: 0x17949c0 ??__Fg_worldSceneGraph@@YAXXZ
#include "SceneGraph_1794880.h"

// Shared objects released when the process ends. The type follows from what is stored in each pointer,
// an object of 0x150 bytes, built by SceneGraph::ctor (0x665640), which takes the name of the scene.
static NiPointer<SceneGraph> g_menu3DSceneGraph;  // 0x3230750; the scene of objects shown in menus
static NiPointer<SceneGraph> g_menuSceneGraph;  // 0x3230748; the scene of the menus
static NiPointer<SceneGraph> g_worldSceneGraph;  // 0x3230740; the scene of the game world
