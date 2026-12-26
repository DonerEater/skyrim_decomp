// Source exposure: mixed (the executable's run-time type information and reflection data; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the form follows the merged 0x10b15f0 (reconstruction/bshavok/bhkPlaneShape_10b1450.cpp); the steps between are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBSHeightFieldShape, hkpSampledHeightFieldShape, hkpCompressedSampledHeightFieldShape, hkpTriSampledHeightFieldCollection, hkpTriSampledHeightFieldBvTreeShape: EXE_RTTI
// hkpSampledHeightFieldShape::hkpSampledHeightFieldShape: CRASHLOGGER_PDB(59818@2026.10.24)
// xRes, zRes, heightCenter, useProjectionBasedHeight: OBSERVED; the image's reflection data names these members of hkpSampledHeightFieldShape
// ~hkpSampledHeightFieldShape, HeightFieldSettings, HeightFieldSettings::scale, HeightFieldSettings::minHeight, HeightFieldSettings::maxHeight, HeightFieldSource, bhkTriSampledHeightFieldBvTreeShapeCinfo: GUESS(low)
// kHeightFieldType, kTriangleRadius, heights, lastRow, source, a_settings, a_type, a_source, a_heightField, a_collection, a_tree, a_radius: GUESS(low)
// hkpCompressedSampledHeightFieldShape::removeReference, hkpTriSampledHeightFieldCollection::removeReference, hkpTriSampledHeightFieldBvTreeShape::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
// Functionb37940, a_arg3, a_arg4, a_arg5, a_flag, unk20, unk21, unk28, unk2D, unk38, unk50, unk70, unk7C: GUESS(low)
// from bhkCapsuleShape_1088490.h, bhkMoppBvTreeShape_10b2b60.h and bhkPlaneShape_10b1450.h: the wrapper class, bhkBvTreeShapeCinfo and hkpHeightFieldShape, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"
#include "bhkMoppBvTreeShape_10b2b60.h"
#include "bhkPlaneShape_10b1450.h"

// What Havok builds a sampled height field from.
struct HeightFieldSettings
{
    CinfoVector   scale;                     // 00
    std::int32_t  xRes;                      // 10
    std::int32_t  zRes;                      // 14
    float         minHeight;                 // 18
    float         maxHeight;                 // 1C
    bool          useProjectionBasedHeight;  // 20
    std::uint8_t  unk21[0xF];                // 21
};
static_assert(sizeof(HeightFieldSettings) == 0x30, "HeightFieldSettings size");

// The same with what the game's own height field needs besides.
struct HeightFieldSource : HeightFieldSettings
{
    const void* heights;  // 30
    float       unk38;    // 38
};
static_assert(sizeof(HeightFieldSource) == 0x40, "HeightFieldSource size");

// The settings of the wrapper, as far as they are read here.
struct bhkTriSampledHeightFieldBvTreeShapeCinfo : bhkBvTreeShapeCinfo
{
    HeightFieldSource source;  // 10
    bool              unk50;   // 50
};
static_assert(offsetof(bhkTriSampledHeightFieldBvTreeShapeCinfo, unk50) == 0x50, "bhkTriSampledHeightFieldBvTreeShapeCinfo::unk50 offset");

// The kind of height field the game's class passes to Havok's.
const std::uint32_t kHeightFieldType = 2;

// The radius the triangles of the field are given.
const float kTriangleRadius = 0.005f;

// Havok's grid of heights.
class hkpSampledHeightFieldShape : public hkpHeightFieldShape
{
public:
    hkpSampledHeightFieldShape(const HeightFieldSettings& a_settings, std::uint32_t a_type);  // callee at 0xb46cd0
    ~hkpSampledHeightFieldShape() override;                                                   // callee at 0xb46df0

    std::int32_t xRes;                      // 20
    std::int32_t zRes;                      // 24
    float        heightCenter;              // 28
    bool         useProjectionBasedHeight;  // 2C
    std::uint8_t unk2D[0x43];               // 2D
};
static_assert(sizeof(hkpSampledHeightFieldShape) == 0x70, "hkpSampledHeightFieldShape size");

// The game's height field, which reads the heights where its settings point.
class hkBSHeightFieldShape : public hkpSampledHeightFieldShape
{
public:
    // Takes the heights and the number of the last row.
    explicit hkBSHeightFieldShape(const HeightFieldSource& a_source) :
        hkpSampledHeightFieldShape(a_source, kHeightFieldType),
        heights(a_source.heights)
    {
        lastRow = static_cast<std::int32_t>(static_cast<float>(zRes) - 1.0f);
        unk7C = a_source.unk38;
    }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    const void*  heights;  // 70
    std::int32_t lastRow;  // 78
    float        unk7C;    // 7C
};
static_assert(sizeof(hkBSHeightFieldShape) == 0x80, "hkBSHeightFieldShape size");

// A height field that Havok packs from another one.
class hkpCompressedSampledHeightFieldShape : public hkpSampledHeightFieldShape
{
public:
    explicit hkpCompressedSampledHeightFieldShape(const hkpSampledHeightFieldShape* a_heightField);  // callee at 0xb48490

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    void removeReference();  // callee at 0xaa2770

    std::uint8_t unk70[0x20];  // 70
};
static_assert(sizeof(hkpCompressedSampledHeightFieldShape) == 0x90, "the allocation size the wrapper requests");

// The triangles of a height field as child shapes.
class hkpTriSampledHeightFieldCollection : public hkpShapeCollection
{
public:
    hkpTriSampledHeightFieldCollection(const hkpSampledHeightFieldShape* a_heightField, float a_radius);  // callee at 0xb4a3b0

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    void removeReference();  // callee at 0xaa2770

    std::uint8_t unk28[0x38];  // 28
};
static_assert(sizeof(hkpTriSampledHeightFieldCollection) == 0x60, "the allocation size the wrapper requests");

// The tree over the triangles of a height field. Its base hkpBvTreeShape, between it and hkpShape, is left out here.
class hkpTriSampledHeightFieldBvTreeShape : public hkpShape
{
public:
    hkpTriSampledHeightFieldBvTreeShape(const hkpTriSampledHeightFieldCollection* a_collection, bool a_flag);  // callee at 0xb49920

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    void removeReference();  // callee at 0xaa2770

    std::uint8_t unk20[0x30];  // 20
};
static_assert(sizeof(hkpTriSampledHeightFieldBvTreeShape) == 0x50, "the allocation size the wrapper requests");

// Called on a new collection and its tree when the settings ask for it.
void Functionb37940(hkpShapeCollection* a_collection, hkpShape* a_tree, void* a_arg3, bool a_arg4, bool a_arg5);  // callee at 0xb37940
