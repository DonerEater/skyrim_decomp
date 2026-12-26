// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the cited sibling files, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RemoveFirstEqualFast, from f4blk_140750000_7_f4_mbstarray.cpp:79 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4.cpp:57
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:340
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:395
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:337 (bUpdateAllObstacles and CurrentNavMeshTaskMap)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:342 (the name bUpdateAllObstacles)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:382 (the name QueuedRefsToAddA)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_1_f4.cpp:146
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (Find, AddUnique, RemoveFast)
// ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) EXE_RTTI
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// CellAttachDetachEvent, NavMeshObstacleManager::ProcessEvent, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceArray, FormIDArray, kObstacleMemContext, OBSTACLE_MANAGER_BACKGROUND_STATE::kWaitingForPause, NavMeshObstacleManager::kSwapInterval, NavMeshObstacleManager::Function4cbc60, NavMeshObstacleManager::Function4cbce0, NavMeshObstacleManager::Function4cd090, NavMeshObstacleManager::ReleaseQueues, NavMeshObstacleManager::Function4d3f50, NavMeshObstacleManager::Function4d4510, NavMeshObstacleManager::unk*, g_obstacleLock31ecc80, a_array, a_reference, a_event, a_eventSource: GUESS(low)
// RemoveFirstEqualFast, NavMeshObstacleManager::OBSTACLE_MANAGER_BACKGROUND_STATE, OBSTACLE_MANAGER_BACKGROUND_STATE::kIdle, NavMeshObstacleManager::OnDoorOpen, NavMeshObstacleManager::OnDoorRemove, NavMeshObstacleManager::Update, NavMeshObstacleManager::AddObstacleForReference, NavMeshObstacleManager::RemoveObstacleForReference, NavMeshObstacleManager::ProcessNewReferences, NavMeshObstacleManager::ProcessRemovedReferences, NavMeshObstacleManager::ProcessActivatedObstacles, NavMeshObstacleManager::ProcessDeactivatedObstacles, NavMeshObstacleManager::ProcessAllObstacles, NavMeshObstacleManager::ProcessMovingReferences, NavMeshObstacleManager::QueueTasks, NavMeshObstacleManager::ProcessOpenDoors, NavMeshObstacleManager::ProcessClosedDoors, NavMeshObstacleManager::ProcessRemovedDoors, NavMeshObstacleManager::bUpdateAllObstacles, NavMeshObstacleManager::QueuedRefsToAddA, NavMeshObstacleManager::QueuedClosedDoorA, NavMeshObstacleManager::QueuedOpenDoorA, NavMeshObstacleManager::QueuedRemovedDoorA, NavMeshObstacleManager::OpenDoorMap, NavMeshObstacleManager::ClosedDoorMap, NavMeshObstacleManager::CurrentNavMeshTaskMap, NavMeshObstacleManager::eState, NavMeshObstacleManager::fTimeToNextSwap, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_4c9920.h"
#include "../../bscore/BSTHashMap_4c9920.h"
#include "../../declarations/BSTEventSink.h"

class ObstacleTaskData;
class TESObjectREFR;
struct CellAttachDetachEvent;

// The arrays of what waits for the next update.
using ReferenceArray = BSTArray<TESObjectREFR*>;
using FormIDArray = BSTArray<std::uint32_t>;

// The version for references has a body of its own.
template <>
// noinline: own body at 0x4d1f40, which unmapped/wrappers/BSTArrayFindEraseUnordered.cpp compares; the image calls it out of line
__declspec(noinline) inline bool RemoveFirstEqualFast(ReferenceArray& a_array, TESObjectREFR* const& a_value)
{
    const std::uint32_t index = Find(a_array, a_value);
    if (index != BSTArrayNoIndex) {
        RemoveFast(a_array, index, 1);
    }
    return index != BSTArrayNoIndex;
}

// Cuts the obstacles of the world out of the navigation meshes. Partial view up to the timer; the empty singleton base at 8 is left out, unk008 stands in its place.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F
    };

    enum OBSTACLE_MANAGER_BACKGROUND_STATE : std::int32_t
    {
        kIdle = 0,
        kWaitingForPause = 1
    };

    // The seconds between two swaps.
    static constexpr float kSwapInterval = 0.5f;

    ~NavMeshObstacleManager() override;                                                                                                      // 00
    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>* a_eventSource) override;  // 01

    void OnDoorOpen(TESObjectREFR* a_reference);    // compared: 0x4c9920
    void OnDoorRemove(TESObjectREFR* a_reference);  // compared: 0x4c9c70
    void Update();                                  // compared: 0x4c9e50

    void          AddObstacleForReference(TESObjectREFR* a_reference);     // callee at 0x4c96a0; the callers here hand it the reference; the merged unit of that address calls it QueueObstacleUpdate, a guess, and leaves the argument untyped
    void          RemoveObstacleForReference(TESObjectREFR* a_reference);  // callee at 0x4c9730
    void          ProcessNewReferences();  // callee at 0x4cade0
    void          ProcessRemovedReferences();  // callee at 0x4cb000
    void          ProcessActivatedObstacles();  // callee at 0x4cb130
    void          ProcessDeactivatedObstacles();  // callee at 0x4cb340
    void          ProcessAllObstacles();  // callee at 0x4cb4e0
    void          ProcessMovingReferences();  // callee at 0x4cb660
    void          QueueTasks();  // callee at 0x4cb8f0
    void          Function4cbc60();  // callee at 0x4cbc60
    void          Function4cbce0();  // callee at 0x4cbce0
    void          Function4cd090();  // callee at 0x4cd090
    bool          ReleaseQueues();  // callee at 0x4cd150
    void          ProcessOpenDoors();  // callee at 0x4cd200
    void          ProcessClosedDoors();  // callee at 0x4cd4f0
    void          ProcessRemovedDoors();  // callee at 0x4cda60
    std::uint32_t Function4d3f50();  // callee at 0x4d3f50
    std::uint32_t Function4d4510();  // callee at 0x4d4510

    std::uint8_t                                 unk008;                 // 008
    bool                                         bUpdateAllObstacles;    // 009
    std::uint16_t                                unk00A;                 // 00A
    std::uint32_t                                unk00C;                 // 00C
    std::uint64_t                                unk010[6];              // 010
    ReferenceArray                               QueuedRefsToAddA;       // 040
    std::uint64_t                                unk058[18];             // 058
    ReferenceArray                               QueuedClosedDoorA;      // 0E8
    FormIDArray                                  QueuedOpenDoorA;        // 100
    FormIDArray                                  QueuedRemovedDoorA;     // 118
    BSTHashMap<std::uint32_t, void*>             OpenDoorMap;            // 130
    BSTHashMap<std::uint32_t, void*>             ClosedDoorMap;          // 160
    std::uint64_t                                unk190[3];              // 190
    BSTHashMap<std::uint32_t, ObstacleTaskData*> CurrentNavMeshTaskMap;  // 1A8
    std::uint64_t                                unk1D8[13];             // 1D8
    OBSTACLE_MANAGER_BACKGROUND_STATE            eState;                 // 240
    float                                        fTimeToNextSwap;        // 244
};
static_assert(offsetof(NavMeshObstacleManager, QueuedClosedDoorA) == 0xE8, "QueuedClosedDoorA offset");
static_assert(offsetof(NavMeshObstacleManager, CurrentNavMeshTaskMap) == 0x1A8, "CurrentNavMeshTaskMap offset");
static_assert(offsetof(NavMeshObstacleManager, eState) == 0x240, "eState offset");

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80
