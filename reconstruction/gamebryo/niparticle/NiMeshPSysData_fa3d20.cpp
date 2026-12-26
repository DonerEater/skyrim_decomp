// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSGeometry_151bf00.h; names from a sibling symbol file through NiTMallocInterface_fa3d20.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfa3d20 NiMeshPSysData::`scalar deleting destructor'
// CI hash: 0xfa3d20 ??_GNiMeshPSysData@@UEAAPEAXI@Z
// 0xfa3410 NiMeshPSysData::~NiMeshPSysData
// CI hash: 0xfa3410 ??1NiMeshPSysData@@UEAA@XZ
// RemoveLastPool, a_pools, pool: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:299
// Adapted bodies: NiMeshPSysData::~NiMeshPSysData
#include "NiMeshPSysData_fa3d20.h"

// Takes the last pool out of the array; an empty array gives none.
inline NiMeshPSysData::MeshPool* RemoveLastPool(NiTArray<NiMeshPSysData::MeshPool*, NiTMallocInterface<NiMeshPSysData::MeshPool*>>& a_pools)
{
    if (a_pools._freeIdx == 0) {
        return nullptr;
    }
    NiMeshPSysData::MeshPool* pool = a_pools._data[--a_pools._freeIdx];
    a_pools._data[a_pools._freeIdx] = nullptr;
    if (pool) {
        --a_pools._size;
    }
    return pool;
}

// Deletes the pools; the members release the rest.
NiMeshPSysData::~NiMeshPSysData()
{
    while (meshPools.GetSize() > 0) {
        delete RemoveLastPool(meshPools);
    }
}
