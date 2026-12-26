// Source exposure: mixed (FNV sibling names; community headers; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1001070 BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData
// CI hash: 0x1001070 ??0BSDecalPlacementVectorExtraData@@QEAA@H@Z
// Adapted bodies: none.
#include "BSDecalPlacementVectorExtraData_1001070.h"

// Starts without blocks and with an empty node list.
BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData(std::int32_t a_value) :
    NiIntegerExtraData(a_value)
{
    numBlocks = 0;
    list.count = 0;
    list.head = nullptr;
    list.tail = nullptr;
    for (std::size_t i = 0; i < kMaxBlocks; ++i) {
        blocks[i] = nullptr;
    }
}
