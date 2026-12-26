// Source exposure: mixed (the executable's run-time type information and reflection data; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the settings records follow the unit bhkTriSampledHeightFieldBvTreeShape_10937f0 (bshavok, pull request 4687 at bab1302e4c, same contributor, MIT); the function follows the merged 0x10b2b60 (bshavok/bhkMoppBvTreeShape_10b2b60.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSampledHeightFieldShape, hkBSHeightFieldShape, hkpTriSampledHeightFieldCollection, hkpTriSampledHeightFieldBvTreeShape: EXE_RTTI STANDIN; partial views, Havok's own classes between them and hkpShape are left out
// xRes, zRes, heightCenter, useProjectionBasedHeight, intToFloatScale, extents, childContainer: OBSERVED; the image's reflection data names these members of hkpSampledHeightFieldShape and hkpBvTreeShape
// HeightFieldSettings, HeightFieldSettings::scale, HeightFieldSettings::minHeight, HeightFieldSettings::maxHeight, HeightFieldSource, bhkTriSampledHeightFieldBvTreeShapeCinfo: GUESS(low) STANDIN; "Cinfo" as in CopyCinfo of the 2013 map
// source, heights, kDefaultResolution, Functionb4a980, a_storage, unk20, unk2D, unk38, unk40, unk50: GUESS(low)
// from bhkCapsuleShape_1088490.h, bhkRigidBody.h, bhkMoppBvTreeShape_10b2b60.h, bhkPlaneShape_10b1450.h and hkpSingleShapeContainer.h: the wrapper class, bhkCinfo, bhkBvTreeShapeCinfo, hkVector4, CopyVector, hkpHeightFieldShape, hkpShapeCollection and hkpSingleShapeContainer, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"
#include "bhkMoppBvTreeShape_10b2b60.h"
#include "bhkPlaneShape_10b1450.h"
#include "hkpSingleShapeContainer.h"

// The number of points a side of a new height field has.
const std::int32_t kDefaultResolution = 2;

// What Havok builds a sampled height field from.
struct HeightFieldSettings
{
    // A flat field of the smallest size; the highest height starts below the lowest one.
    HeightFieldSettings()
    {
        reinterpret_cast<__m128&>(scale.quad) = _mm_setr_ps(1.0f, 1.0f, 1.0f, 0.0f);  // Havok vectors are four-float SSE values
        xRes = kDefaultResolution;
        zRes = kDefaultResolution;
        minHeight = 0.0f;
        maxHeight = -1.0f;
        useProjectionBasedHeight = false;
    }

    hkVector4    scale;                     // 00
    std::int32_t xRes;                      // 10
    std::int32_t zRes;                      // 14
    float        minHeight;                 // 18
    float        maxHeight;                 // 1C
    bool         useProjectionBasedHeight;  // 20
};

// The same with what the game's own height field needs besides.
struct HeightFieldSource : HeightFieldSettings
{
    // The heights are left unset.
    HeightFieldSource() : unk38(0.0f) {}

    const void* heights;  // 30
    float       unk38;    // 38
};
static_assert(offsetof(HeightFieldSource, heights) == 0x30, "HeightFieldSource::heights offset");
static_assert(sizeof(HeightFieldSource) == 0x40, "HeightFieldSource size");

// The settings of the wrapper.
struct bhkTriSampledHeightFieldBvTreeShapeCinfo : bhkBvTreeShapeCinfo
{
    bhkTriSampledHeightFieldBvTreeShapeCinfo() : unk50(true) {}

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    HeightFieldSource source;  // 10
    bool              unk50;   // 50
};
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShapeCinfo, source) == 0x10, "bhkTriSampledHeightFieldBvTreeShapeCinfo::source offset");
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShapeCinfo, unk50) == 0x50, "bhkTriSampledHeightFieldBvTreeShapeCinfo::unk50 offset");
static_assert(sizeof(bhkTriSampledHeightFieldBvTreeShapeCinfo) == 0x60, "the allocation size the wrapper requests");

// Havok's grid of heights.
class hkpSampledHeightFieldShape : public hkpHeightFieldShape
{
public:
    std::int32_t xRes;                      // 20
    std::int32_t zRes;                      // 24
    float        heightCenter;              // 28
    bool         useProjectionBasedHeight;  // 2C
    std::uint8_t unk2D[0x3];                // 2D
    hkVector4    intToFloatScale;           // 30
    std::uint8_t unk40[0x20];               // 40
    hkVector4    extents;                   // 60
};
static_assert(offsetof(hkpSampledHeightFieldShape, intToFloatScale) == 0x30, "hkpSampledHeightFieldShape::intToFloatScale offset");
static_assert(sizeof(hkpSampledHeightFieldShape) == 0x70, "hkpSampledHeightFieldShape size");

// The game's height field, which reads the heights where its settings point.
class hkBSHeightFieldShape : public hkpSampledHeightFieldShape
{
public:
    const void* heights;  // 70
};
static_assert(offsetof(hkBSHeightFieldShape, heights) == 0x70, "hkBSHeightFieldShape::heights offset");

// The triangles of a height field as child shapes.
class hkpTriSampledHeightFieldCollection : public hkpShapeCollection
{
public:
    // Returns the pointer at 0x30, presumably the height field. The merged Ownerb4a980.h has the function on a placeholder class with an untyped result.
    const hkBSHeightFieldShape* Functionb4a980() const;  // callee at 0xb4a980
};

// The tree over the triangles of a height field.
class hkpTriSampledHeightFieldBvTreeShape : public hkpShape
{
public:
    std::uint64_t           unk20;           // 20
    hkpSingleShapeContainer childContainer;  // 28
};
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, childContainer) == 0x28, "hkpTriSampledHeightFieldBvTreeShape::childContainer offset");
