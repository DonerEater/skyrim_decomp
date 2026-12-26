// Source exposure: mixed (names and declarations from the sibling decompilation; leaves/VectorTransforms.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionab5180.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xab5180 Functionab5180
// CI hash: 0xab5180 ?Functionab5180@@YAXPEAVObject_ab5180@@PEAT__m128@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_b_o2.cpp:336
// Adapted bodies: Functionab5180, from src/f4staging/f4blk_141980000_b_o2.cpp (0x14198b620) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ab5180.h"

// Calls slot 05 on the first node, then transforms the point by the frame of each node that follows it in turn.
void Functionab5180(Object_ab5180* a_first, TransformData::Vector* a_point)
{
    TransformData::Frame frame;
    a_first->Unk_05();
    for (Object_ab5180* node = a_first->Unk_08(); node != nullptr; node = node->Unk_08()) {
        node->Unk_03(&frame);
        VectorTransforms::TransformPoint_aa71c0(a_point, &frame, a_point);
    }
}
