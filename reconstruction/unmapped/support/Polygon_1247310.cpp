// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Polygon_1247310::CheckRay.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1247310 Polygon_1247310::CheckRay
// CI hash: 0x1247310 ?CheckRay@Polygon_1247310@@QEBAIAEBUNiPoint3_1247310@@0_NAEAUCheckRayResult@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_3_f2.cpp:123
// Adapted bodies: Polygon_1247310::CheckRay, from src/f4staging/f4blk_142560000_3_f2.cpp (0x142563670) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Polygon_1247310.h"

// Tests the line through the ray's two points against each edge from one vertex to the next, keeps in the result the smallest and largest ray parameter with their edge and sign (only parameters of 0 or more when abPositiveOnly is set) and returns the number of crossings kept.
std::uint32_t Polygon_1247310::CheckRay(const NiPoint3_1247310& arRayStart, const NiPoint3_1247310& arRayEnd, bool abPositiveOnly,
                                        CheckRayResult& arResult) const
{
    std::uint32_t uiCrossings = 0;
    arResult.fRetFirstIntersection = FLT_MAX;
    arResult.bRetFirstIntersectionSign = true;
    arResult.bRetLastIntersectionSign = false;
    arResult.fRetLastIntersection = -FLT_MAX;
    for (std::uint32_t i = 0; i < Vertices.QSize() - 1; ++i) {
        const NiPoint3_1247310& arV0 = Vertices[i];
        const NiPoint3_1247310& arV1 = Vertices[i + 1];
        float fSide1 = (arRayStart.x - arV1.x) * (arRayEnd.y - arV1.y) - (arRayEnd.x - arV1.x) * (arRayStart.y - arV1.y);
        float fSide0 = (arRayStart.x - arV0.x) * (arRayEnd.y - arV0.y) - (arRayEnd.x - arV0.x) * (arRayStart.y - arV0.y);
        if (fSide0 * fSide1 <= 0.0f) {
            float fCross = (arV0.x - arRayStart.x) * (arV1.y - arRayStart.y) - (arV1.x - arRayStart.x) * (arV0.y - arRayStart.y);
            if (fabsf(fCross - (fCross + fSide0 - fSide1)) > s_kfDenomEpsilon_1247310) {
                float fT = fCross / (fCross - (fCross + fSide0 - fSide1));
                if (!abPositiveOnly || fT >= 0.0f) {
                    if (fT < arResult.fRetFirstIntersection) {
                        arResult.fRetFirstIntersection = fT;
                        arResult.uiRetFirstIntersectionEdge = i;
                        arResult.bRetFirstIntersectionSign = fCross >= 0.0f;
                    }
                    if (fT > arResult.fRetLastIntersection) {
                        arResult.fRetLastIntersection = fT;
                        arResult.uiRetLastIntersectionEdge = i;
                        arResult.bRetLastIntersectionSign = fCross >= 0.0f;
                    }
                    ++uiCrossings;
                }
            }
        }
    }
    return uiCrossings;
}
