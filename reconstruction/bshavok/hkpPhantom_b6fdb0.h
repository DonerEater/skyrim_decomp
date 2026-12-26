// Source exposure: mixed (run-time type information; sibling decompilation code; names from a sibling symbol file; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom_b6fdb0: EXE_RTTI STANDIN; hkpPhantom in the image, with the members the compared function uses
// setBoundingVolumeData: SYMBOLS(fnv-x360-pdb)
// hkpWorld_b6fdb0: STANDIN GUESS(low); the first members of hkpWorld up to collisionInput
// collisionInput, offsetLow, offsetHigh, scale: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// expansionMin, expansionMax, expansionShift: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AabbInteger, minimum, minimumWords, maximum, maximumWords, shapeKeyByte, g_largestInteger20c65f0, g_vector19ba670, ConvertToGrid, unk00, unk10, unk18, a_aabb, a_corner, a_largest, a_offset, a_out, a_scale, boundingVolume, hkpCollisionInput_b6fdb0, input, largest, value, world: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:243 (CC0-1.0); names, and the steps of the body in the .cpp file
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkAabb_b6fdb0.h"
#include "hkReferencedObject.h"

// The largest number that the integer coordinates of a box can hold, in all four lanes.
extern const hkVector4 g_largestInteger20c65f0;
// Four zeros.
extern const hkVector4 g_vector19ba670;

// How the coordinates of the world are turned into integers.
struct hkpCollisionInput_b6fdb0
{
    std::uint64_t unk00[6];    // 00
    hkVector4     offsetLow;   // 30
    hkVector4     offsetHigh;  // 40
    hkVector4     scale;       // 50
};

// The world, up to the member used here.
class hkpWorld_b6fdb0 : public hkReferencedObject
{
public:
    std::uint64_t             unk10[23];       // 10
    hkpCollisionInput_b6fdb0* collisionInput;  // C8
};
static_assert(offsetof(hkpWorld_b6fdb0, collisionInput) == 0xC8, "collisionInput offset");

// A volume in the physics world that reports what overlaps it, up to its bounding volume.
class hkpPhantom_b6fdb0 : public hkReferencedObject
{
public:
    // A box in whole numbers. A corner is written as four words; the last word holds bytes that are not coordinates.
    struct AabbInteger
    {
        union
        {
            std::uint32_t minimumWords[4];  // 00
            struct
            {
                std::uint32_t minimum[3];       // 00
                std::uint8_t  expansionMin[3];  // 0C
                std::uint8_t  expansionShift;   // 0F
            };
        };
        union
        {
            std::uint32_t maximumWords[4];  // 10
            struct
            {
                std::uint32_t maximum[3];       // 10
                std::uint8_t  expansionMax[3];  // 1C
                std::uint8_t  shapeKeyByte;     // 1F
            };
        };
    };
    static_assert(sizeof(AabbInteger) == 0x20, "AabbInteger size");

    // Turns the box into whole numbers and keeps it as the bounding volume.
    void setBoundingVolumeData(const hkAabb& a_aabb);  // compared: 0xb6fdb0

    hkpWorld_b6fdb0* world;           // 10
    std::uint64_t    unk18[7];        // 18
    AabbInteger      boundingVolume;  // 50
};
static_assert(offsetof(hkpPhantom_b6fdb0, boundingVolume) == 0x50, "boundingVolume offset");
