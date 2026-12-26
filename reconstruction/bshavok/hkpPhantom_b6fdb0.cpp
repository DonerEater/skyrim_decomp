// Source exposure: mixed (sibling decompilation code; community headers through hkAabb_b6fdb0.h; names from a sibling symbol file through hkpPhantom_b6fdb0.h; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; setBoundingVolumeData follows the steps of the sibling body named below, read while drafting; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:243 (CC0-1.0); setBoundingVolumeData follows the same steps
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb6fdb0 hkpPhantom_b6fdb0::setBoundingVolumeData
#include "hkpPhantom_b6fdb0.h"

namespace
{
// Maps a point of the world to the integer grid.
// NOTE: original converts all four components, so the bytes that share the last word of a corner are overwritten too.
// setBoundingVolumeData sets the expansion bytes afterwards.
inline void ConvertToGrid(const hkVector4& a_corner, const hkVector4& a_offset, const hkVector4& a_scale, const hkVector4& a_largest, std::uint32_t* a_out)
{
    hkVector4 value;
    value.quad = _mm_add_ps(a_corner.quad, a_offset.quad);  // the offset is a whole vector
    value.quad = _mm_mul_ps(value.quad, a_scale.quad);      // from world units to steps of the grid
    value.quad = _mm_min_ps(value.quad, a_largest.quad);    // keeps the conversion in range
    value.quad = _mm_max_ps(value.quad, g_vector19ba670.quad);  // the grid has no negative coordinates
    // The lanes one after the other, each cut down to a whole number.
    a_out[0] = _mm_cvttss_si32(value.quad);
    a_out[1] = _mm_cvttss_si32(_mm_shuffle_ps(value.quad, value.quad, _MM_SHUFFLE(1, 1, 1, 1)));  // y, the second lane
    a_out[2] = _mm_cvttss_si32(_mm_shuffle_ps(value.quad, value.quad, _MM_SHUFFLE(2, 2, 2, 2)));  // z, the third lane
    a_out[3] = _mm_cvttss_si32(_mm_shuffle_ps(value.quad, value.quad, _MM_SHUFFLE(3, 3, 3, 3)));  // the lane without a coordinate
}
}

// Turns the box into whole numbers and keeps it, not expanded, as the bounding volume.
void hkpPhantom_b6fdb0::setBoundingVolumeData(const hkAabb& a_aabb)
{
    const hkpCollisionInput_b6fdb0* input = world->collisionInput;
    const hkVector4 largest = g_largestInteger20c65f0;
    ConvertToGrid(a_aabb.min, input->offsetLow, input->scale, largest, boundingVolume.minimumWords);
    ConvertToGrid(a_aabb.max, input->offsetHigh, input->scale, largest, boundingVolume.maximumWords);

    boundingVolume.expansionMin[0] = 0;
    boundingVolume.expansionMin[1] = 0;
    boundingVolume.expansionMin[2] = 0;
    boundingVolume.expansionShift = 0;
    boundingVolume.expansionMax[0] = 0;
    boundingVolume.expansionMax[1] = 0;
    boundingVolume.expansionMax[2] = 0;
}
