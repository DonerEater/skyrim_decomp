// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:682
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessDeactivatedObstacles, UpdateObstacle, BSNavmeshObstacleData, bhkNPCollisionObject, ObstaclesUpdateA, ObstaclesToAddToUpdateA, ObstaclesToRemoveFromUpdateA, ColObjToObstacleMap, spObstacle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveFirstEqualFast, arArray, arItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SpinLock6437f0: declared and labelled in the included header
// g_obstacleUpdateLock31ecc90, a_obstacle, unk00, unkB8: GUESS(low)
// HashKey, arCRC, arKey: GUESS(low); one more form of the function of the merged bscore/BSTScatterTable.h
// From the included headers, labelled there: BSTArray (bscore/BSTArray_3c39c0.h); NiRefObject, NiPointer (gamebryo/nimain/NiPointer.h); BSAutoLock (bscore/BSAutoLock_4cb340.h); BSTHashMap, CRC32Calculator (bscore/BSTHashMap_4cb340.h and the header it includes)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSAutoLock_4cb340.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTHashMap_4cb340.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

class bhkNPCollisionObject;

class BSNavmeshObstacleData : public NiRefObject
{
};

// Takes the first element equal to arItem out and fills its place from the end.
template <class T, class Allocator, class U>
bool RemoveFirstEqualFast(BSTArray<T, Allocator>& arArray, const U& arItem);

// The number of a collision object in the checksum of the map is its address.
inline void HashKey(std::uint32_t& arCRC, const bhkNPCollisionObject* const& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<std::uint64_t>(arKey));
}

extern SpinLock6437f0 g_obstacleUpdateLock31ecc90;

// Keeps the navigation meshes up to date with the obstacles on them. Partial view: its event sink and its singleton base stand among the unnamed members.
class NavMeshObstacleManager
{
public:
    void ProcessDeactivatedObstacles();
    void UpdateObstacle(NiPointer<BSNavmeshObstacleData>& a_obstacle);

    std::uint64_t                                                            unk00[14];                     // 00
    BSTArray<NiPointer<BSNavmeshObstacleData>>                               ObstaclesUpdateA;              // 70
    BSTArray<const bhkNPCollisionObject*>                                    ObstaclesToAddToUpdateA;       // 88
    BSTArray<const bhkNPCollisionObject*>                                    ObstaclesToRemoveFromUpdateA;  // A0
    std::uint64_t                                                            unkB8;                         // B8
    BSTHashMap<const bhkNPCollisionObject*, NiPointer<BSNavmeshObstacleData>> ColObjToObstacleMap;          // C0
};
static_assert(offsetof(NavMeshObstacleManager, ObstaclesUpdateA) == 0x70, "NavMeshObstacleManager::ObstaclesUpdateA offset");
static_assert(offsetof(NavMeshObstacleManager, ColObjToObstacleMap) == 0xC0, "NavMeshObstacleManager::ColObjToObstacleMap offset");
