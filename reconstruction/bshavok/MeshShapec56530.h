// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MeshShapec56530, ShapeBasec56530, Subpartc56530, Materialc56530, numBitsForSubpart, subparts, materialIndices, materialIndexStride, materials, materialStride, materialIndexSize, filterInfo, kByteIndices, kNoMaterial, GetMaterialIndex, a_triangle, unk00, unk08, unk28, unk18, unk1A, unk48, a_key, part, triangle, entry, index, material: GUESS(low) STANDIN
// ShapeContainerc56530, GetNumChildShapes, GetFirstKey, GetNextKey, GetCollisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpShapeContainer and its slots 00 to 04
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::uint8_t kByteIndices = 1;
constexpr std::int32_t kNoMaterial = -1;

struct Materialc56530
{
    std::uint32_t filterInfo;  // 00
};

// One part of the mesh. The indices and the materials are read with strides that the owner of the data chose.
struct Subpartc56530
{
    // The index of a triangle's material, or kNoMaterial when the part has no indices.
    std::int32_t GetMaterialIndex(std::uint32_t a_triangle) const
    {
        if (!materialIndices) {
            return kNoMaterial;
        }
        const std::uint8_t* const entry = materialIndices + a_triangle * materialIndexStride;
        return materialIndexSize == kByteIndices ? *entry : *reinterpret_cast<const std::uint16_t*>(entry);
    }

    std::uint64_t unk00[3];             // 00
    std::uint8_t  unk18;                // 18
    std::uint8_t  materialIndexSize;    // 19
    std::uint8_t  unk1A[0xE];           // 1A
    const std::uint8_t* materialIndices;  // 28, null when the part has no materials
    std::int32_t  materialIndexStride;  // 30
    const std::uint8_t* materials;      // 38
    std::int32_t  materialStride;       // 40
    std::uint64_t unk48;                // 48
};
static_assert(sizeof(Subpartc56530) == 0x50, "Subpartc56530 size");

class ShapeBasec56530
{
public:
    virtual ~ShapeBasec56530();  // 00

    std::uint64_t unk08[3];  // 08
};

class ShapeContainerc56530
{
public:
    virtual ~ShapeContainerc56530();                                      // 00
    virtual std::int32_t  GetNumChildShapes() const;                      // 01
    virtual std::uint32_t GetFirstKey() const;                            // 02
    virtual std::uint32_t GetNextKey(std::uint32_t a_key) const;          // 03
    virtual std::uint32_t GetCollisionFilterInfo(std::uint32_t a_key) const;  // 04
};

class MeshShapec56530 : public ShapeBasec56530, public ShapeContainerc56530
{
public:
    std::uint32_t GetCollisionFilterInfo(std::uint32_t a_key) const override;

    std::uint64_t  unk28[3];           // 28
    std::int32_t   numBitsForSubpart;  // 40, the high bits of a key that select the part
    Subpartc56530* subparts;           // 48
};
static_assert(offsetof(MeshShapec56530, subparts) == 0x48, "subparts offset");
