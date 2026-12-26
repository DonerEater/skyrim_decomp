// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e68b0 StripPart_10e68b0::GetTriangleCount
// Adapted bodies: none
#include "StripPart_10e68b0.h"

// A strip of n indices gives n - 2 triangles; the indices that belong to no strip give one for every three.
std::int32_t StripPart_10e68b0::GetTriangleCount() const
{
    std::int32_t triangles = 0;
    std::int32_t stripIndices = 0;
    for (std::int32_t i = 0; i < stripCount; i++) {
        stripIndices += stripLengths[i];
        triangles += stripLengths[i] - 2;
    }
    return (indexCount - stripIndices) / kPerTriangle + triangles;
}
