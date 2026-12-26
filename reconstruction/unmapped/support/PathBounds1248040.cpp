// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the array and the point come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1248040 PathBounds1248040::AddLast
// CI hash: 0x1248040 ?AddLast@PathBounds1248040@@QEAAXXZ
// Adapted bodies: none
#include "PathBounds1248040.h"

// A copy of the last point is appended, so that the array ends with the same point twice.
void PathBounds1248040::AddLast()
{
    const NiPoint3& last = points[points.QSize() - 1];
    min.x = last.x < min.x ? last.x : min.x;
    max.x = last.x > max.x ? last.x : max.x;
    min.y = last.y < min.y ? last.y : min.y;
    max.y = last.y > max.y ? last.y : max.y;
    min.z = min.z < last.z ? min.z : last.z;  // the other way round than x and y, which matters only for a NaN
    max.z = last.z > max.z ? last.z : max.z;
    // NOTE: original quirk: last lies in the array that grows here, so it is invalid if Add moves the points before it copies.
    points.Add(last);
    state = 0;
}
