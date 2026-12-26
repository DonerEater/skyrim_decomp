// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BoxTreeQuery_11654a0, BoxTreeQuery_11654a0::Query, Function1165da0, WalkFromRoot11654a0, a_nodes, a_root, a_boxes, a_minimum, a_maximum, a_extent, a_origin, a_unk1, a_unk2, a_unk3, a_unk4, a_unk5, a_result: GUESS(low) STANDIN
// BoxTreeView_115a960, BoxNode_115a960, Box_115a960: from BoxTreeView_115a960.h, labelled there
#pragma once

#include "BoxTreeView_115a960.h"

// callee at 0x1165da0
void Function1165da0(const BoxNode_115a960* a_nodes, const BoxNode_115a960* a_root, const Box_115a960* a_boxes,
    const __m128& a_extent, const __m128& a_origin, const void* a_unk1, const void* a_unk2, float a_unk3, float a_unk4, float a_unk5, void* a_result);

// Starts at the first node; the walk gets the size and the corner of the outer box.
inline void WalkFromRoot11654a0(const BoxNode_115a960* a_nodes, const Box_115a960* a_boxes, const __m128& a_minimum,
    const __m128& a_maximum, const void* a_unk1, const void* a_unk2, float a_unk3, float a_unk4, float a_unk5, void* a_result)
{
    const __m128 origin = a_minimum;
    // The size in each direction.
    const __m128 extent = _mm_sub_ps(a_maximum, origin);
    Function1165da0(a_nodes, a_nodes, a_boxes, extent, origin, a_unk1, a_unk2, a_unk3, a_unk4, a_unk5, a_result);
}

// A box tree that is walked with five more values of unknown meaning.
struct BoxTreeQuery_11654a0 : BoxTreeView_115a960
{
    void Query(const void* a_unk1, const void* a_unk2, float a_unk3, float a_unk4, float a_unk5, void* a_result) const;  // compared: 0x11654a0
};
