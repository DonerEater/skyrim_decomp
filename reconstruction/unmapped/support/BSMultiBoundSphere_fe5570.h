// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; its run-time type information; community declarations through BSMultiBoundAABB_fce760.h; the pinned image listing); declarations of gamebryo/nimain/BSMultiBound_fcdb70.h, gamebryo/nimain/NiNode_ee1330.h and gamebryo/nimain/BSMultiBoundSphere_fe5410.h, labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// BSMultiBoundAABB, BSMultiBoundAABB::Functionfcead0, CheckBound, GetType: from gamebryo/nimain/BSMultiBoundAABB_fce760.h, labelled there
// BSMultiBound, BSMultiBoundShape, data: from gamebryo/nimain/BSMultiBound_fcdb70.h, labelled there
// NiPoint3, Length, SqrLength: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// BSMultiBoundSphere_fe5570: STANDIN EXE_RTTI; partial view of BSMultiBoundSphere (gamebryo/nimain/BSMultiBoundSphere_fe5410.h), which lacks CheckBound
// BSMultiBoundOBB_fe5570: STANDIN EXE_RTTI; a view of its own: gamebryo/nimain/BSMultiBoundOBB.h defines BSMultiBoundShape and BSMultiBoundAABB again, so it cannot be included beside BSMultiBoundAABB_fce760.h, and it lacks Functionfcf840
// center, radius, box, vertices, squared, i, type, sphere, distance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Functionfcf840, unk40, unk64: GUESS(low)
// a_targetBound, a_vertices: GUESS(low) STANDIN; placeholder names
// IsBoxShape: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/BSMultiBoundAABB_fce760.h"

#include <cstdint>

// Partial view of the oriented box shape with the one byte that is tested here. guess: it is set when the box can be treated as an axis aligned one.
class BSMultiBoundOBB_fe5570 : public BSMultiBoundAABB
{
public:
    void Functionfcf840(NiPoint3* a_vertices) const;  // callee at 0xfcf840

    std::uint32_t unk40[9];  // 40
    std::uint8_t  unk64;     // 64
};

// Partial view of the sphere shape: its centre and radius.
class BSMultiBoundSphere_fe5570 : public BSMultiBoundShape
{
public:
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;  // 27

    NiPoint3 center;  // 18
    float    radius;  // 24
};
