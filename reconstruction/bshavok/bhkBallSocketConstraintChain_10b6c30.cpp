// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names, 2013 map names, sibling source f3_decomp and fnv_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10b6c30 bhkBallSocketConstraintChain_10b6c30::GetBallSocketChainInfo
// CI hash: 0x10b6c30 ?GetBallSocketChainInfo@bhkBallSocketConstraintChain_10b6c30@@QEAAXPEAUBallSocketChainInfo10b6c30@@@Z
// Adapted bodies: none
#include "bhkBallSocketConstraintChain_10b6c30.h"

// The two pivots of a pair lie next to each other in the result.
void bhkBallSocketConstraintChain_10b6c30::GetBallSocketChainInfo(BallSocketChainInfo10b6c30* a_info)
{
    GetChainInfo(a_info);

    const ConstraintData1092320* constraintData = data10;
    a_info->pivots._size = 0;
    const BallSocketChainData10b6c30* chainData = static_cast<const BallSocketChainData10b6c30*>(constraintData->field18);

    hkArraySize_11192d0::SetSize(a_info->pivots, 2 * chainData->pivots._size);
    std::int32_t next = 0;
    for (std::int32_t i = 0; i < chainData->pivots._size; ++i) {
        a_info->pivots._data[next++] = chainData->pivots._data[i].pivotInA;
        a_info->pivots._data[next++] = chainData->pivots._data[i].pivotInB;
    }
}
