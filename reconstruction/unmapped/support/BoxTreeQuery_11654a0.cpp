// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x11654a0 BoxTreeQuery_11654a0::Query
// CI hash: 0x11654a0 ?Query@BoxTreeQuery_11654a0@@QEBAXPEBX0MMMPEAX@Z
// Adapted bodies: WalkFromRoot11654a0, after WalkFromRoot of unmapped/support/BoxTreeView_115a960.h
#include "BoxTreeQuery_11654a0.h"

// Walks the whole tree.
void BoxTreeQuery_11654a0::Query(const void* a_unk1, const void* a_unk2, float a_unk3, float a_unk4, float a_unk5, void* a_result) const
{
    WalkFromRoot11654a0(nodes, boxes, minimum, maximum, a_unk1, a_unk2, a_unk3, a_unk4, a_unk5, a_result);
}
