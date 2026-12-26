// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the bodies of the Fallout 4 sibling (f4_decomp) named below; through the included header, community declarations, sibling game code and names from the 2013 linker map).
// Code origin: the three forwarding bodies and the map's Read follow the opened Fallout 4 sibling; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_o2.cpp:1172 PathingStreamLoadGame::DoReadPathingRequest, whose shape DoReadPathingSolution shares (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_o2.cpp:1255 PathingStreamLoadGame::DoReadPlayIdleResult (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_1_f4.cpp:154 BSTPathingSmartPointerMap::Read (the steps of the map's Read; CC0-1.0)
// 0x7abe20 PathingStreamLoadGame::DoReadPathingRequest
// CI hash: 0x7abe20 ?DoReadPathingRequest@PathingStreamLoadGame@@UEAA_NAEAV?$PathingObjectPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// 0x7abfa0 PathingStreamLoadGame::DoReadPathingSolution
// CI hash: 0x7abfa0 ?DoReadPathingSolution@PathingStreamLoadGame@@UEAA_NAEAV?$PathingObjectPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// 0x7ac130 PathingStreamLoadGame::DoReadPlayIdleResult
// CI hash: 0x7ac130 ?DoReadPlayIdleResult@PathingStreamLoadGame@@UEAA_NAEAV?$PathingObjectPointer@VIMovementPlayIdleResult@@UPlayIdleResultRefCount@@@@@Z
// Adapted bodies: DoReadPathingRequest, DoReadPathingSolution, DoReadPlayIdleResult, BSTPathingSmartPointerMap::Read
#include "PathingStreamLoadGame_7abe20.h"

// Reads a request, or finds the one this load has already read.
bool PathingStreamLoadGame::DoReadPathingRequest(PathingRequestPointer& a_object)
{
    return PathingObjectMaps::GetCurrent().pathingRequestMap.Read(this, a_object);
}

// Reads a path, or finds the one this load has already read.
bool PathingStreamLoadGame::DoReadPathingSolution(PathingSolutionPointer& a_object)
{
    return PathingObjectMaps::GetCurrent().pathingSolutionMap.Read(this, a_object);
}

// Reads the address of an idle result; the first time an address is met, a_object is kept for it.
bool PathingStreamLoadGame::DoReadPlayIdleResult(PlayIdleResultPointer& a_object)
{
    return PathingObjectMaps::GetCurrent().playIdleMap.Read(this, a_object);
}
