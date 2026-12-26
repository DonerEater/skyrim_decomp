// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShapeShared: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of the shape
// getMeshMaterial, BigTriangle, Chunk, MaterialType, kNoReference: GUESS(low)
// Chunk::materialInfo, Chunk::reference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bitsPerWIndex, wIndexMask, materialType, materials, materials16, materials8, bigTriangles, chunks, meshMaterials, materialStriding, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

class hkpCompressedMeshShapeShared
{
public:
    struct BigTriangle
    {
        std::uint64_t unk00;     // 00
        std::uint32_t material;  // 08
        std::uint32_t unk0C;     // 0C
    };
    static_assert(sizeof(BigTriangle) == 0x10, "BigTriangle size");

    struct Chunk
    {
        std::uint64_t unk00[10];     // 00
        std::uint32_t materialInfo;  // 50, a material number or the start of the chunk's materials
        std::uint16_t reference;     // 54, the chunk whose data this one shares
        std::uint16_t unk56;         // 56
        std::uint64_t unk58;         // 58
    };
    static_assert(sizeof(Chunk) == 0x60, "Chunk size");

    // How the materials of the triangles of a chunk are stored.
    enum class MaterialType : std::uint8_t
    {
        kNone,
        kSinglePerChunk,
        kOneBytePerTriangle,
        kTwoBytesPerTriangle,
        kFourBytesPerTriangle
    };

    static constexpr std::uint16_t kNoReference = 0xFFFF;

    // Returns the mesh material of the triangle a_key stands for, or null when it has none.
    const void* getMeshMaterial(std::uint32_t a_key) const;  // compared: 0x10e60e0

    std::uint8_t           unk000[0x34];      // 000
    std::int32_t           bitsPerWIndex;     // 034
    std::uint32_t          unk038;            // 038
    std::int32_t           wIndexMask;        // 03C
    std::uint8_t           unk040[0x5];       // 040
    MaterialType           materialType;      // 045
    hkArray<std::uint32_t> materials;         // 048
    hkArray<std::uint16_t> materials16;       // 058
    hkArray<std::uint8_t>  materials8;        // 068
    std::uint8_t           unk078[0x20];      // 078
    hkArray<BigTriangle>   bigTriangles;      // 098
    hkArray<Chunk>         chunks;            // 0A8
    std::uint8_t           unk0B8[0x40];      // 0B8
    const std::uint8_t*    meshMaterials;     // 0F8
    std::uint16_t          materialStriding;  // 100
};
static_assert(offsetof(hkpCompressedMeshShapeShared, wIndexMask) == 0x3C, "wIndexMask offset");
static_assert(offsetof(hkpCompressedMeshShapeShared, materialType) == 0x45, "materialType offset");
static_assert(offsetof(hkpCompressedMeshShapeShared, chunks) == 0xA8, "chunks offset");
static_assert(offsetof(hkpCompressedMeshShapeShared, materialStriding) == 0x100, "materialStriding offset");
