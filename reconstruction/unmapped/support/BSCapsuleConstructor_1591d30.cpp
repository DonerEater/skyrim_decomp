// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSCapsuleConstructor_1591d30::CreateTriangleData.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1591d30 BSCapsuleConstructor_1591d30::CreateTriangleData
// CI hash: 0x1591d30 ?CreateTriangleData@BSCapsuleConstructor_1591d30@@UEAA_NAEAV?$BSScrapArray_1591d30@VNiPoint3_1591d30@@@@AEAV?$BSScrapArray_1591d30@VNiColorA_1591d30@@@@AEAV?$BSScrapArray_1591d30@G@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_6_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:12
// Adapted bodies: BSCapsuleConstructor_1591d30::CreateTriangleData, from src/f4staging/f4blk_141d00000_6_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x141d06850) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSCapsuleConstructor_1591d30.h"

namespace {
// A full turn in radians.
constexpr float kTwoPi = 6.2831855f;
}  // namespace

// Builds the vertices of a capsule (two poles and four rings of uiSlices points) and the triangle indices.
bool BSCapsuleConstructor_1591d30::CreateTriangleData(BSScrapArray_1591d30<NiPoint3_1591d30>& arVertexArray,
                                                      BSScrapArray_1591d30<NiColorA_1591d30>& arColorArray, BSScrapArray_1591d30<std::uint16_t>& arIndicesArray)
{
    std::uint32_t vertexCount = uiSlices * 4 + 2;
    arVertexArray.SetSize(vertexCount);
    arIndicesArray.SetSize(uiSlices * 24);
    float halfHeight = fHeight * 0.5f;
    NiPoint3_1591d30 bottomPole(0.0f, 0.0f, -halfHeight);
    NiPoint3_1591d30 bottomSide(0.0f, 0.0f, fRadius - halfHeight);
    NiPoint3_1591d30 topSide(0.0f, 0.0f, halfHeight - fRadius);
    NiPoint3_1591d30 bottomRing(0.0f, 0.0f, (1.0f - sqrtf(0.5f)) * fRadius - halfHeight);
    NiPoint3_1591d30 topRing(0.0f, 0.0f, halfHeight - (1.0f - sqrtf(0.5f)) * fRadius);
    NiPoint3_1591d30 topPole(0.0f, 0.0f, halfHeight);
    float angleStep = kTwoPi / uiSlices;
    float diagonal = sqrtf(0.5f);
    float angle = 0.0f;
    for (std::uint32_t i = 0; i < uiSlices; ++i) {
        float x = cosf(angle) * fRadius;
        float y = sinf(angle) * fRadius;
        angle += angleStep;
        NiPoint3_1591d30 circle(x, y, 0.0f);
        arVertexArray[i] = bottomRing + circle * diagonal;
        arVertexArray[uiSlices + i] = bottomSide + circle;
        arVertexArray[uiSlices * 2 + i] = topSide + circle;
        arVertexArray[uiSlices * 3 + i] = topRing + circle * diagonal;
    }
    arVertexArray[vertexCount - 2] = bottomPole;
    arVertexArray[vertexCount - 1] = topPole;
    std::uint16_t slices = (std::uint16_t)uiSlices;
    std::uint32_t index = 0;
    for (std::uint16_t i = 0; i < uiSlices - 1; ++i) {
        for (std::uint16_t ring = 0; ring < 3; ++ring) {
            std::uint16_t lower = ring * slices + i;
            std::uint16_t upper = lower + slices;
            arIndicesArray[index++] = lower;
            arIndicesArray[index++] = lower + 1;
            arIndicesArray[index++] = upper + 1;
            arIndicesArray[index++] = lower;
            arIndicesArray[index++] = upper + 1;
            arIndicesArray[index++] = upper;
        }
        arIndicesArray[index++] = i + 1;
        arIndicesArray[index++] = i;
        arIndicesArray[index++] = vertexCount - 2;
        arIndicesArray[index++] = slices * 3 + i;
        arIndicesArray[index++] = slices * 3 + i + 1;
        arIndicesArray[index++] = vertexCount - 1;
    }
    for (std::uint16_t ring = 0; ring < 3; ++ring) {
        // NOTE: original keeps the first index of a ring in a signed 16-bit value, so it is sign-extended.
        const std::int16_t start = ring * slices;
        std::uint16_t last = start + slices - 1;
        arIndicesArray[index++] = last;
        arIndicesArray[index++] = start;
        arIndicesArray[index++] = start + slices;
        arIndicesArray[index++] = last;
        arIndicesArray[index++] = start + slices;
        arIndicesArray[index++] = last + slices;
    }
    arIndicesArray[index++] = 0;
    arIndicesArray[index++] = slices - 1;
    arIndicesArray[index++] = vertexCount - 2;
    arIndicesArray[index++] = slices * 4 - 1;
    arIndicesArray[index++] = slices * 3;
    arIndicesArray[index++] = vertexCount - 1;
    return true;
}
