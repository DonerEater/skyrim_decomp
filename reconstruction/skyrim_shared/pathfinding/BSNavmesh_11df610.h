// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; through BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction written from the pinned image listing; array template from bscore/BSTArray_ce0a20.h and community declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, BSNavmesh::~BSNavmesh, BSNavmesh::QNavmeshID, vertices, triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// triangleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; one packed word spans NG's two flag halves.
// BSIntrusiveRefCounted: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; declared in bscore/BSTArray_ce0a20.h
// BSNavmesh::RebuildCoverTriangles, coverTriangles, unk0C, unk10, unk40, unkA0, kOverlappingBit11df610, TestFlagBit11df610, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"

// One triangle entry in a navigation mesh.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};

// The bit marking a triangle that lies over another one.
constexpr std::uint32_t kOverlappingBit11df610 = 5;

// Tests whether a single flag bit is set.
constexpr bool TestFlagBit11df610(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) != 0;
}
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");
static_assert(offsetof(BSNavmeshTriangle, triangleFlags) == 0xC, "BSNavmeshTriangle::triangleFlags offset");

// Navigation mesh holding triangles and an index list of active cover triangles.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                  // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Clears coverTriangles and appends every triangle index that has cover flags and is not marked excluded.
    void RebuildCoverTriangles();  // compared: 0x11df610

    std::uint32_t                                        unk0C;           // 0C
    std::uint8_t                                         unk10[0x18];     // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator>   triangles;       // 28
    std::uint8_t                                         unk40[0x48];     // 40
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>       coverTriangles;  // 88
    std::uint8_t                                         unkA0[0x78];     // A0
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, coverTriangles) == 0x88, "BSNavmesh::coverTriangles offset");
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");
