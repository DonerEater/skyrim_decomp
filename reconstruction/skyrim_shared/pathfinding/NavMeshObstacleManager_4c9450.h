// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations, except the one-line helpers, which are original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_6_o2.cpp:745
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// NavMeshObstacleManager, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, CellAttachDetachEvent: EXE_RTTI
// BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: EXE_RTTI; Buffer is a plain name, the classes under it are left out, a partial view
// NavMeshObstacleManager::ClearAllObstacles, NavMeshObstacleManager::ProcessAllObstacles, NavMeshObstacleManager::UpdateObstacle, ObstacleA, FormIDMap, QueuedRefsToAddA, QueuedRefsToRemoveA, ObstaclesUpdateA, ObstaclesToAddToUpdateA, ObstaclesToRemoveFromUpdateA, ColObjToObstacleMap, QueuedClosedDoorA, QueuedOpenDoorA, QueuedRemovedDoorA, OpenDoorMap, ClosedDoorMap, CurrentNavMeshTaskMap, ProcessedTasks, BackgroundTasks, ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); matched to the members here by order
// TESObjectREFR, bhkNiCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// g_obstacleManager21a05a8, ReferenceMap, ObstacleMap, TaskMap, ObstacleTask, taskGroup, flag09, formID, a_obstacle, unk08, unk0A, unk0C, unk14, unk190, unk198, unk208, unk210, unk228, unk240: GUESS(low)
// BSTHashMap, BSTScatterTable: from bscore/BSTHashMap_3dad50.h; BSTArray: from bscore/BSTArray.h; BSTEventSink: from bscore/BSTEventSink.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "bscore/BSTEventSink.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "gamebryo/nimain/NiPointer_f54030.h"

class ObstacleTaskData;
class TESObjectREFR;
class bhkNiCollisionObject;
struct CellAttachDetachEvent;

// One obstacle on a navmesh.
class BSNavmeshObstacleData : public NiRefObject
{
};

// noinline: own body at 0x4d2d60 (merged unit Obj4d2d60), which 0x4c8fd0 calls
template <>
BSTArray<NiPointer<BSNavmeshObstacleData>>::~BSTArray();  // callee at 0x4d2d60

// The obstacles that one placed object makes.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint32_t                              formID;     // 10
    std::uint32_t                              unk14;      // 14
    BSTArray<NiPointer<BSNavmeshObstacleData>> ObstacleA;  // 18
};

// noinline: own body at 0x4d1b00, which 0x4c8fd0 calls
template <>
template <>
void BSTScatterTable<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>::KillTable(void (&a_functor)(const std::uint32_t&, const NiPointer<BSNavmeshReferenceObstacleArray>&), bool a_freeMemory);  // callee at 0x4d1b00

// noinline: own body at 0x4d1bf0, which 0x4c8fd0 calls
template <>
template <>
void BSTScatterTable<bhkNiCollisionObject*, NiPointer<BSNavmeshObstacleData>>::KillTable(void (&a_functor)(bhkNiCollisionObject* const&, const NiPointer<BSNavmeshObstacleData>&), bool a_freeMemory);  // callee at 0x4d1bf0

// The table from a navmesh to the work queued for it.
// noinline: own body at 0x4d2f40 (merged), which 0x4c8fd0 calls
template <>
BSTScatterTable<std::uint32_t, ObstacleTaskData*>::~BSTScatterTable();  // callee at 0x4d2f40

// A piece of work the manager owns.
class ObstacleTask
{
public:
    virtual ~ObstacleTask();  // 00
};

class NavMeshObstacleManager;
struct BSTSingletonSDMOpStaticBuffer;

extern NavMeshObstacleManager* g_obstacleManager21a05a8;  // rva: 0x21a05a8

// What makes a class have one instance; only the manager's is needed here.
template <class T, class Buffer>
struct BSTSingletonSDM;

// Empties the global that points to the manager.
template <>
struct BSTSingletonSDM<NavMeshObstacleManager, BSTSingletonSDMOpStaticBuffer>
{
    ~BSTSingletonSDM() { g_obstacleManager21a05a8 = nullptr; }
};

// Keeps the obstacles that placed objects make on the navmeshes.
class NavMeshObstacleManager :
    public BSTSingletonSDM<NavMeshObstacleManager, BSTSingletonSDMOpStaticBuffer>,
    public BSTEventSink<CellAttachDetachEvent>
{
public:
    using ReferenceMap = BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>;
    using ObstacleMap = BSTHashMap<bhkNiCollisionObject*, NiPointer<BSNavmeshObstacleData>>;
    using TaskMap = BSTHashMap<std::uint32_t, ObstacleTaskData*>;

    ~NavMeshObstacleManager() override;  // 0x4c8fd0

    void ClearAllObstacles();                                           // callee at 0x4c9450
    void ProcessAllObstacles();                                         // 0x4cb4e0
    void UpdateObstacle(NiPointer<BSNavmeshObstacleData>& a_obstacle);  // callee at 0x4cdfb0

    std::uint8_t                               unk08;                         // 008
    bool                                       flag09;                        // 009
    std::uint16_t                              unk0A;                         // 00A
    std::uint32_t                              unk0C;                         // 00C
    ReferenceMap                               FormIDMap;                     // 010
    BSTArray<TESObjectREFR*>                   QueuedRefsToAddA;              // 040
    BSTArray<std::uint32_t>                    QueuedRefsToRemoveA;           // 058
    BSTArray<NiPointer<BSNavmeshObstacleData>> ObstaclesUpdateA;              // 070
    BSTArray<const bhkNiCollisionObject*>      ObstaclesToAddToUpdateA;       // 088
    BSTArray<const bhkNiCollisionObject*>      ObstaclesToRemoveFromUpdateA;  // 0A0
    ObstacleMap                                ColObjToObstacleMap;           // 0B8
    BSTArray<TESObjectREFR*>                   QueuedClosedDoorA;             // 0E8
    BSTArray<std::uint32_t>                    QueuedOpenDoorA;               // 100
    BSTArray<std::uint32_t>                    QueuedRemovedDoorA;            // 118
    ReferenceMap                               OpenDoorMap;                   // 130
    ReferenceMap                               ClosedDoorMap;                 // 160
    ObstacleTask*                              unk190;                        // 190
    ObstacleTask*                              unk198;                        // 198
    void*                                      taskGroup;                     // 1A0
    TaskMap                                    CurrentNavMeshTaskMap;         // 1A8
    BSTArray<ObstacleTaskData*>                ProcessedTasks;                // 1D8
    BSTArray<ObstacleTaskData*>                BackgroundTasks;               // 1F0
    std::uint64_t                              unk208;                        // 208
    BSTArray<void*>                            unk210;                        // 210
    BSTArray<void*>                            unk228;                        // 228
    std::uint64_t                              unk240[2];                     // 240
};
static_assert(offsetof(NavMeshObstacleManager, FormIDMap) == 0x10, "NavMeshObstacleManager::FormIDMap offset");
static_assert(offsetof(NavMeshObstacleManager, ColObjToObstacleMap) == 0xB8, "NavMeshObstacleManager::ColObjToObstacleMap offset");
static_assert(offsetof(NavMeshObstacleManager, unk228) == 0x228, "NavMeshObstacleManager::unk228 offset");
static_assert(sizeof(NavMeshObstacleManager) == 0x250, "NavMeshObstacleManager size");
