// Source exposure: mixed (names and declarations from the sibling decompilation; leaves/VectorTransforms.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionab5180.
// VectorTransforms, VectorTransforms::TransformPoint_aa71c0, TransformData::Frame, TransformData::Vector: from leaves/VectorTransforms.h, labelled there
// Functionab5180: GUESS(low); the name is chosen here, the body is adapted
// a_out, Object_ab5180, a_first, a_point, node, frame, Unk_00 to Unk_08: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
#pragma once

#include "../../leaves/VectorTransforms.h"

#include <cstddef>
#include <cstdint>

// A node of a chain: slot 03 fills a frame, slot 05 takes nothing, slot 08 returns the next node.
class Object_ab5180
{
public:
    virtual void Unk_00();                                        // 00
    virtual void Unk_01();                                        // 01
    virtual void Unk_02();                                        // 02
    virtual void Unk_03(TransformData::Frame* a_out);             // 03
    virtual void Unk_04();                                        // 04
    virtual void Unk_05();                                        // 05
    virtual void Unk_06();                                        // 06
    virtual void Unk_07();                                        // 07
    virtual Object_ab5180* Unk_08();                              // 08
};

// Calls slot 05 on the first node, then transforms the point by the frame of each node that follows it in turn.
void Functionab5180(Object_ab5180* a_first, TransformData::Vector* a_point);
