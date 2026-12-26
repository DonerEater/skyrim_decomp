// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the bodies of the Fallout 4 sibling (f4_decomp) named below; through the included header, community declarations, sibling game code and names from the 2013 linker map).
// Code origin: the three forwarding bodies and the map's Write follow the opened Fallout 4 sibling; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_0_o2.cpp:286 PathingStreamSaveGame::DoWritePathingSolution, whose shape the other two share (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_1_f4.cpp:638 BSTPathingSmartPointerMap::Write (the steps of the map's Write; CC0-1.0)
// 0x7ac610 PathingStreamSaveGame::DoWritePathingRequest
// CI hash: 0x7ac610 ?DoWritePathingRequest@PathingStreamSaveGame@@UEAA_NAEBV?$PathingObjectPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// 0x7ac750 PathingStreamSaveGame::DoWritePathingSolution
// CI hash: 0x7ac750 ?DoWritePathingSolution@PathingStreamSaveGame@@UEAA_NAEBV?$PathingObjectPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// 0x7ac8a0 PathingStreamSaveGame::DoWritePlayIdleResult
// CI hash: 0x7ac8a0 ?DoWritePlayIdleResult@PathingStreamSaveGame@@UEAA_NAEBV?$PathingObjectPointer@VIMovementPlayIdleResult@@UPlayIdleResultRefCount@@@@@Z
// Adapted bodies: DoWritePathingRequest, DoWritePathingSolution, DoWritePlayIdleResult, BSTPathingSmartPointerMap::Write
#include "PathingStreamSaveGame_7ac610.h"

// Writes a request, or only its address when this save game already has it.
bool PathingStreamSaveGame::DoWritePathingRequest(const PathingRequestPointer& a_object)
{
    return PathingObjectMaps::GetCurrent().pathingRequestMap.Write(this, a_object);
}

// Writes a path, or only its address when this save game already has it.
bool PathingStreamSaveGame::DoWritePathingSolution(const PathingSolutionPointer& a_object)
{
    return PathingObjectMaps::GetCurrent().pathingSolutionMap.Write(this, a_object);
}

// Writes the address of an idle result; the result itself is never kept.
bool PathingStreamSaveGame::DoWritePlayIdleResult(const PlayIdleResultPointer& a_object)
{
    return PathingObjectMaps::GetCurrent().playIdleMap.Write(this, a_object);
}
