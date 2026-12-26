// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; solved units of this project).
// Code origin: drafted from the pinned image listing; names and layouts as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BGSTerrainManager, BGSTerrainManager::mapMode, BGSTerrainManager::worldSpace, BGSTerrainManager::rootNode, BGSTerrainManager::minCellX, BGSTerrainManager::minCellY, BGSTerrainManager::maxLevel, BGSTerrainManager::minLevel, BGSTerrainManager::rootLevel, BGSTerrainManager::segmentedBlockLevel, BGSTerrainManager::treeLevel, BGSTerrainManager::needsImmediateUpdate, BGSTerrainManager::unk35, BGSTerrainManager::hasLOD, BGSTerrainManager::unk37, BGSTerrainManager::unk38, BGSTerrainManager::unk40, BGSTerrainManager::unk48, BGSTerrainManager::unk50, BGSTerrainManager::staticDataLoaded, BGSTerrainManager::updateNodes, BGSTerrainManager::nextUpdateNode, BGSTerrainManager::immediateUpdates, BGSTerrainManager::immediateUpdateLock, BGSTerrainManager::unkA0: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BGSTerrainNode, BGSTerrainNode::Flag, BGSTerrainNode::kNeedsUpdate, BGSTerrainNode::kNeedsTreeVisUpdate, BGSTerrainNode::manager, BGSTerrainNode::chunkHandle, BGSTerrainNode::blockHandle, BGSTerrainNode::treeHandle, BGSTerrainNode::mapChunkHandle, BGSTerrainNode::mapBlockHandle, BGSTerrainNode::children, BGSTerrainNode::parent, BGSTerrainNode::nodeState, BGSTerrainNode::nodeNumber, BGSTerrainNode::baseCellX, BGSTerrainNode::baseCellY: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BGSTerrainManager::Function516750, a_cell, FindNode, a_point, TerrainHandle, TerrainHandle::entry, Function518c90, node, query, key: GUESS(low)
// unk30, unk4C, g_cellLength18215d4, g_halfCellLength18215d8: GUESS(low)
// NiPoint3, TESObjectCELL: from bsscript/Actor_6c5220.h; BSTArray, BSSpinLock: from the merged headers; labelled there
// a_level: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bsscript/Actor_6c5220.h"

class BGSTerrainManager;

// A handle of the terrain, object or tree database; only its size is used here.
struct TerrainHandle
{
    void* entry;  // 00
};

class BGSTerrainNode
{
public:
    enum Flag : std::uint32_t
    {
        kNeedsUpdate = 0x1000,
        kNeedsTreeVisUpdate = 0x2000
    };

    BGSTerrainManager* manager;    // 00
    TerrainHandle chunkHandle;     // 08
    TerrainHandle blockHandle;     // 10
    TerrainHandle treeHandle;      // 18
    TerrainHandle mapChunkHandle;  // 20
    TerrainHandle mapBlockHandle;  // 28
    BGSTerrainNode* children;      // 30
    BGSTerrainNode* parent;        // 38
    std::uint32_t nodeState;       // 40
    std::uint32_t nodeNumber;      // 44
    std::int16_t baseCellX;        // 48
    std::int16_t baseCellY;        // 4A
    std::uint32_t unk4C;           // 4C
};
static_assert(sizeof(BGSTerrainNode) == 0x50, "BGSTerrainNode size");

// guess: the node of a level that holds a point, searched below a node.
BGSTerrainNode* Function518c90(BGSTerrainNode* node, const NiPoint3* query, std::uint32_t key);  // callee at 0x518c90

extern const float g_cellLength18215d4;      // rva: 0x18215d4
extern const float g_halfCellLength18215d8;  // rva: 0x18215d8

class BGSTerrainManager
{
public:
    void Function516750(TESObjectCELL* a_cell);  // compared: 0x516750

    // The node of a level that holds a point, or null while no nodes are made.
    BGSTerrainNode* FindNode(const NiPoint3& a_point, std::uint32_t a_level) const
    {
        return rootNode ? Function518c90(rootNode, &a_point, a_level) : nullptr;
    }

    bool mapMode;                       // 00
    TESWorldSpace* worldSpace;          // 08
    BGSTerrainNode* rootNode;           // 10
    std::int16_t minCellX;              // 18
    std::int16_t minCellY;              // 1A
    std::uint32_t maxLevel;             // 1C
    std::uint32_t minLevel;             // 20
    std::uint32_t rootLevel;            // 24
    std::uint32_t segmentedBlockLevel;  // 28
    std::uint32_t treeLevel;            // 2C
    std::uint8_t unk30[4];              // 30
    bool needsImmediateUpdate;          // 34
    std::uint8_t unk35;                 // 35
    bool hasLOD;                        // 36
    std::uint8_t unk37;                 // 37
    std::uint64_t unk38;                // 38
    std::uint64_t unk40;                // 40
    std::uint64_t unk48;                // 48
    std::uint64_t unk50;                // 50
    bool staticDataLoaded;              // 58
    BSTArray<BGSTerrainNode*, BSTArrayHeapAllocator> updateNodes;       // 60
    std::uint32_t nextUpdateNode;                                       // 78
    BSTArray<BGSTerrainNode*, BSTArrayHeapAllocator> immediateUpdates;  // 80
    BSSpinLock immediateUpdateLock;                                     // 98
    std::uint64_t unkA0[6];                                             // A0
};
static_assert(offsetof(BGSTerrainManager, treeLevel) == 0x2C, "treeLevel offset");
static_assert(offsetof(BGSTerrainManager, updateNodes) == 0x60, "updateNodes offset");
static_assert(offsetof(BGSTerrainManager, immediateUpdates) == 0x80, "immediateUpdates offset");
static_assert(sizeof(BGSTerrainManager) == 0xD0, "BGSTerrainManager size");
