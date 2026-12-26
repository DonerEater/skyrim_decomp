// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xbf2a30 MarkBonesBelow
// CI hash: 0xbf2a30 ?MarkBonesBelow@@YAXAEBUSkeletonbf2a30@@HPEA_N_N@Z
// Adapted bodies: none.
#include "FreeFunction_bf2a30.h"

// Marks the bones that hang below a_bone. A bone comes after its parent, so the bones before a_bone are never marked;
// a_bone itself gets the caller's choice at the end.
void MarkBonesBelow(const Skeletonbf2a30& a_skeleton, std::int32_t a_bone, bool* a_marks, bool a_includeBone)
{
    for (std::int32_t bone = 0; bone < a_bone; ++bone) {
        a_marks[bone] = false;
    }
    a_marks[a_bone] = true;
    for (std::int32_t bone = a_bone + 1; bone < a_skeleton.bones._size; ++bone) {
        const std::int16_t& parent = a_skeleton.parentIndices._data[bone];
        a_marks[bone] = parent >= 0 && a_marks[parent];
    }
    a_marks[a_bone] = a_includeBone;
}
