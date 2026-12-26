// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the sources of the labels below; offsets come from the pinned image listings of the including units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The distant terrain, declared once for the units that use it; partial views.
// Adapted bodies: none
// BGSTerrainManager, BGSTerrainManager::rootNode, BGSTerrainManager::hasLOD, BGSTerrainNode, BGSTerrainNode::UnloadDataRecurse, BGSTerrainUpdateManager, BGSTerrainUpdateManager::CancelAllUpdates: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTerrainManager::UnloadAll, abUnloadStaticData, abShutdown, BGSTerrainManager::bStaticDataLoaded, BGSTerrainManager::KillSDM, BGSTerrainChunk::DeallocateStaticData, BGSDistantTreeBlock, BGSDistantTreeBlock::DeallocateStaticData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4.cpp:265
// BGSTerrainManager::GetChunkForPoint: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the merged skyrim_shared/world/BGSTerrainManager.cpp has its body, without a name
// BGSTerrainManager::unk00, BGSTerrainManager::unk18, BGSTerrainManager::unk37: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk18 and unk37 run up to the next member used
// BGSTerrainChunk, BGSTerrainChunk::unk00, BGSTerrainChunk::unk08, BGSTerrainChunk::unk10, BGSTerrainChunk::unk18, BGSTerrainUpdate, BGSTerrainUpdateManager::updates, g_updateManager3203350, g_object3203520, a_flags, a_shutdownStatic, a_point, a_mapChunk: GUESS(low); the globals as other merged units name them
// NiNode, NiAVObject, NiPoint3: from gamebryo/nimain/NiAVObject_fd90b0.h; BSTArray: from bscore/BSTArray_3c39c0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"

class BGSTerrainUpdate;

class BGSTerrainNode
{
public:
    void UnloadDataRecurse(std::uint32_t a_flags);  // callee at 0x5188b0
};

// The queue of terrain updates.
class BGSTerrainUpdateManager
{
public:
    void CancelAllUpdates();  // callee at 0x51b670

    BSTArray<BGSTerrainUpdate*> updates;  // 00
};
static_assert(sizeof(BGSTerrainUpdateManager) == 0x18, "BGSTerrainUpdateManager size");

// One piece of the distant land.
class BGSTerrainChunk
{
public:
    static void DeallocateStaticData(bool a_shutdownStatic);  // callee at 0x511860

    void*       unk00;  // 00
    NiAVObject* unk08;  // 08, guess: the mesh of the land
    void*       unk10;  // 10
    NiAVObject* unk18;  // 18, guess: the node the mesh hangs under
};

class BGSDistantTreeBlock
{
public:
    static void DeallocateStaticData();  // callee at 0x50bfa0
};

class BGSTerrainManager
{
public:
    void        UnloadAll(bool abUnloadStaticData, bool abShutdown);  // compared: 0x5169f0
    static void KillSDM();                                            // compared: 0x516c90

    BGSTerrainChunk* GetChunkForPoint(const NiPoint3& a_point, bool a_mapChunk);  // callee at 0x5166e0

    std::uint64_t   unk00[2];           // 00
    BGSTerrainNode* rootNode;           // 10
    std::uint8_t    unk18[0x1E];        // 18
    bool            hasLOD;             // 36
    std::uint8_t    unk37[0x21];        // 37
    bool            bStaticDataLoaded;  // 58
};
static_assert(offsetof(BGSTerrainManager, hasLOD) == 0x36, "BGSTerrainManager::hasLOD offset");
static_assert(offsetof(BGSTerrainManager, bStaticDataLoaded) == 0x58, "BGSTerrainManager::bStaticDataLoaded offset");

extern BGSTerrainUpdateManager* g_updateManager3203350;  // data at 0x3203350

// guess: the node under which the distant trees hang.
extern NiPointer<NiNode> g_object3203520;  // data at 0x3203520
