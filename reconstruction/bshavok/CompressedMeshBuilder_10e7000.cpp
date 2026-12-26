// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e7000 CompressedMeshBuilder_10e7000::CreateShape
// Adapted bodies: none
#include "CompressedMeshBuilder_10e7000.h"

// Allocates and initializes a compressed mesh shape from thread-local memory and stores it on the builder.
void CompressedMeshBuilder_10e7000::CreateShape(float a_error, std::int32_t a_materialType, std::int32_t a_bitsPerWIndex)
{
    CompressedMeshShape_10e7000* obj = new CompressedMeshShape_10e7000(a_bitsPerWIndex, g_defaultRadius_10e7000);
    obj->error = a_error;
    obj->materialType = static_cast<std::uint8_t>(a_materialType);
    // Broadcast initial empty-AABB bounds across all four SIMD vector lanes.
    obj->boundsMin = _mm_set1_ps(3.40282e+38f);
    // Broadcast inverted upper bound across all four SIMD vector lanes.
    obj->boundsMax = _mm_set1_ps(-3.40282e+38f);
    error = a_error;
    chunkCount = 0;
    shape = obj;
}
