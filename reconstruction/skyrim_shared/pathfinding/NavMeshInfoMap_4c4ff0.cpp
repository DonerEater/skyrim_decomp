// Source exposure: mixed (sibling sources; community headers; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_e_f4.cpp:360
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_f_f5_mnipoint3ops-nipoint3.cpp:230 (GetNext, in the header)
// 0x4c4ff0 NavMeshInfoMap::GetAllNavMeshInfo
// Adapted bodies: NavMeshInfoMap::GetAllNavMeshInfo, from f4blk_140740000_e_f4.cpp:360 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NavMeshInfoMap_4c4ff0.h"

// Fills an array with every navmesh description of the map.
void NavMeshInfoMap::GetAllNavMeshInfo(NavmeshInfoArray& a_results)
{
    BSReadLockGuard guard(mapLock);

    a_results._size = 0;
    a_results.Reserve(infoMap.size());

    BSTScatterTable<std::uint32_t, BSNavmeshInfo*>::iterator it(infoMap);
    while (it.current != infoMap.end()) {
        std::uint32_t  formID;
        BSNavmeshInfo* info;
        infoMap.GetNext(it, formID, info);
        a_results.Add(info);
    }
}
