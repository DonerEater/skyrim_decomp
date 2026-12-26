// Source exposure: mixed (image RTTI; symbol names of the 2013 map; CommonLibSSE-NG declarations; the pinned image listing; through the included headers, CrashLogger PDB names, sibling decompilation code and sibling symbol-file names).
// Code origin: the map, its nodes and the scan follow bscore/SynchronizedMap_fc5de0 (pull request 4239 at a95a2c4e37, same contributor, CC0-1.0), the interface table follows the merged unmapped/support/HazardTable_19b200; the remaining layout is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScanForDeletedNodes, GetMaxThreads, GetNextDelete, SetNextDelete, the destructors of MapNode and NiPointer (bscore/SynchronizedMap_fc5de0, pull request 4239 at a95a2c4e37, same contributor, CC0-1.0; the scan there follows the merged unmapped/support/SynchronizedQueue_19e980.h); the destructors of ThreadSpecificInterfaceManager and MapInterface (the merged HazardTable_19b200::~HazardTable_19b200 and HazardRecord_19b200::~HazardRecord_19b200, MIT).
// 0xfc41e0 ThreadSpecificInterfaceManager<SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface>::~ThreadSpecificInterfaceManager
// CI hash: 0xfc41e0 ??1?$ThreadSpecificInterfaceManager@VMapInterface@?$SynchronizedMap@_JV?$NiPointer@VBSTask@@@@@@@@QEAA@XZ
// 0xfc4420 SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::~MapInterface
// CI hash: 0xfc4420 ??1MapInterface@?$SynchronizedMap@_JV?$NiPointer@VBSTask@@@@@@QEAA@XZ
// TaskMap: GUESS(low)
#include "SynchronizedMap_fc41e0.h"

using TaskMap = SynchronizedMap<std::int64_t, NiPointer<BSTask>>;

static_assert(offsetof(TaskMap, hazardPointers) == 0x08, "hazardPointers offset");
static_assert(offsetof(TaskMap, interfaceManager) == 0x28, "interfaceManager offset");
static_assert(sizeof(TaskMap::MapNode) == 0x18, "map node size");
static_assert(sizeof(TaskMap::MapInterface) == 0x48, "map interface size");
static_assert(offsetof(TaskMap::MapInterface, deletedNodes) == 0x38, "deletedNodes offset");
static_assert(offsetof(TaskMap::MapInterface, deletedCount) == 0x40, "deletedCount offset");
static_assert(sizeof(ThreadSpecificInterfaceManager<TaskMap::MapInterface>) == 0x18, "interface manager size");
static_assert(sizeof(ThreadSpecificInterfaceManager<TaskMap::MapInterface>::ThreadSpecificInterface) == 0x10, "interface table entry size");

// Deletes the interfaces of all threads with the nodes they still keep.
template ThreadSpecificInterfaceManager<SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface>::~ThreadSpecificInterfaceManager();

// Scans until the thread keeps no removed node.
template SynchronizedMap<std::int64_t, NiPointer<BSTask>>::MapInterface::~MapInterface();
