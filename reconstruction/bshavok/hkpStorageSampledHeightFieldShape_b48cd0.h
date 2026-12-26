// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpStorageSampledHeightFieldShape: EXE_RTTI
// hkpHeightFieldShape, hkpSampledHeightFieldShape, hkpSampledHeightFieldBaseCinfo: EXE_RTTI
// xRes, zRes, heightCenter, useProjectionBasedHeight, heightfieldType, intToFloatScale, floatToIntScale, floatToIntOffsetFloorCorrected, extents, storage, triangleFlip: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// a_cinfo, a_samples, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"

struct hkpSampledHeightFieldBaseCinfo;

class hkpHeightFieldShape : public hkpShape
{};

// Heights on a grid.
class hkpSampledHeightFieldShape : public hkpHeightFieldShape
{
public:
    hkpSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo& a_cinfo, int a_type);  // callee at 0xb46cd0

    std::int32_t xRes;                            // 20
    std::int32_t zRes;                            // 24
    float        heightCenter;                    // 28
    hkBool       useProjectionBasedHeight;        // 2C
    std::uint8_t heightfieldType;                 // 2D
    hkVector4    intToFloatScale;                 // 30
    hkVector4    floatToIntScale;                 // 40
    hkVector4    floatToIntOffsetFloorCorrected;  // 50
    hkVector4    extents;                         // 60
};
static_assert(sizeof(hkpSampledHeightFieldShape) == 0x70, "hkpSampledHeightFieldShape size");

// A height field that keeps its own copy of the heights.
class hkpStorageSampledHeightFieldShape : public hkpSampledHeightFieldShape
{
public:
    hkpStorageSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo& a_cinfo, const hkArray<float>& a_samples);
    ~hkpStorageSampledHeightFieldShape() override;

    hkArray<float> storage;       // 70
    hkBool         triangleFlip;  // 80
};
static_assert(sizeof(hkpStorageSampledHeightFieldShape) == 0x90, "hkpStorageSampledHeightFieldShape size");
