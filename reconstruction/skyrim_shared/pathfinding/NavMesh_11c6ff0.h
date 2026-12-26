// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NavMesh_11c6ff0, IsWaterBoundary, FindNeighbour_11df950, NavmeshTriangle_11c6ff0, NavmeshMesh_11c6ff0, neighbours, unk00, unk10, unk0c, water, unk0c_hi, context, edge, triangle, mesh, index: GUESS(low) STANDIN; that bit 9 means water is a guess, the triangle flags in CommonLibSSE-NG@b93280e include/RE/B/BSNavmesh.h stop at bit 6
// triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTSmartPointer.h"

struct NavmeshTriangle_11c6ff0
{
    std::uint16_t unk00[3];  // 00
    std::uint16_t neighbours[3];  // 06
    std::uint32_t unk0c : 9;  // 0C
    std::uint32_t water : 1;  // bit 9; its meaning is a guess
    std::uint32_t unk0c_hi : 22;
};
static_assert(sizeof(NavmeshTriangle_11c6ff0) == 0x10, "NavmeshTriangle_11c6ff0 size");

struct NavmeshMesh_11c6ff0 : BSIntrusiveRefCounted
{
    virtual ~NavmeshMesh_11c6ff0();  // 00

    std::uint8_t unk10[0x18];  // 10
    NavmeshTriangle_11c6ff0* triangles;  // 28
};

struct NavMesh_11c6ff0
{
    bool IsWaterBoundary(void* context, int edge, const NavmeshTriangle_11c6ff0* triangle);  // compared: 0x11c6ff0
    bool FindNeighbour_11df950(void* context, int edge, BSTSmartPointer<NavmeshMesh_11c6ff0>* mesh,
                               std::uint16_t* index);
};
