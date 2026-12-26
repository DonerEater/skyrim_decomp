// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// NiNode::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSParticleShaderGeometry: EXE_RTTI
// g_particleShaderNode, g_terrainLevelsNode, g_node3203540, g_treeLODNode, g_waterLODNode, g_weatherNode, g_node33511e8: GUESS(low); named after the use given beside each object, or after the address
// 0x1745e80 g_particleShaderNode (teardown)
// CI hash: 0x1745e80 ??__Fg_particleShaderNode@@YAXXZ
// 0x178e300 g_terrainLevelsNode (teardown)
// CI hash: 0x178e300 ??__Fg_terrainLevelsNode@@YAXXZ
// 0x178e360 g_node3203540 (teardown)
// CI hash: 0x178e360 ??__Fg_node3203540@@YAXXZ
// 0x178e3e0 g_treeLODNode (teardown)
// CI hash: 0x178e3e0 ??__Fg_treeLODNode@@YAXXZ
// 0x178e420 g_waterLODNode (teardown)
// CI hash: 0x178e420 ??__Fg_waterLODNode@@YAXXZ
// 0x1794980 g_weatherNode (teardown)
// CI hash: 0x1794980 ??__Fg_weatherNode@@YAXXZ
// 0x17b7a10 g_node33511e8 (teardown)
// CI hash: 0x17b7a10 ??__Fg_node33511e8@@YAXXZ
#include "NiNode_1745e80.h"

// Shared objects released when the process ends. The type follows from what is stored in each pointer,
// an object of 0x128 bytes, built by NiNode::ctor (0xee1940).
static NiPointer<NiNode> g_particleShaderNode;  // 0x31a5468; the parent of the BSParticleShaderGeometry objects that 0x26b820 builds
static NiPointer<NiNode> g_terrainLevelsNode;  // 0x3203538; the parent of the four terrain nodes that 0x5158e0 names 4, 8, 16 and 32
static NiPointer<NiNode> g_node3203540;  // 0x3203540; 0x5158e0 attaches it to the same parent as g_terrainLevelsNode
static NiPointer<NiNode> g_treeLODNode;  // 0x3203520; the parent of the distant trees; 0x655a10 names it
static NiPointer<NiNode> g_waterLODNode;  // 0x3203528; the parent of the distant water; 0x655a10 names it
static NiPointer<NiNode> g_weatherNode;  // 0x3230760; the parent of the weather objects; 0x655a10 names it
static NiPointer<NiNode> g_node33511e8;  // 0x33511e8; 0x1241130 builds it, and 0x1241220 updates it and attaches it to a parent
