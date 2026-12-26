// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers, the 2013 map's symbol names and the anonymous sibling's array body through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_6_f4_mbstarray.cpp:9
// 0x11e6ed0 BSNavmesh11e6ed0::GetClosedDoorInfoForTriangle
// CI hash: 0x11e6ed0 ?GetClosedDoorInfoForTriangle@BSNavmesh11e6ed0@@QEAA_NGAEAVDoorArray11e6ed0@@@Z
// Adapted bodies: GetClosedDoorInfoForTriangle and the array helpers in the header follow momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSNavmesh11e6ed0.h"

// Collects the closed doors on a triangle, each one once. The array keeps its old doors when the triangle has none.
bool BSNavmesh11e6ed0::GetClosedDoorInfoForTriangle(std::uint16_t a_triangle, DoorArray11e6ed0& a_doors)
{
    bool found = false;
    for (std::uint32_t index = 0; index < closedDoors.iSize; ++index) {
        const BSNavmeshClosedDoorInfo* data = static_cast<const BSNavmeshClosedDoorInfo*>(closedDoors.pBuffer);
        if (data[index].triangleIndex == a_triangle) {
            if (!found) {
                a_doors.Clear();
                a_doors.ReserveAdditional(closedDoors.iSize);
                found = true;
            }
            const PathingDoorPointer11e6ed0& door = static_cast<const BSNavmeshClosedDoorInfo*>(closedDoors.pBuffer)[index].door;
            if (a_doors.Find(door) == DoorArray11e6ed0::kNoIndex) {
                a_doors.Append(door);
            }
        }
    }
    return found;
}
