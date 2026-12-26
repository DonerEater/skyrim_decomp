// Source exposure: mixed (names and declarations from the sibling decompilation and project headers; unmapped/support/NiPoint3_11ec460.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function11da7e0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11da7e0 Function11da7e0
// CI hash: 0x11da7e0 ?Function11da7e0@@YAXPEBUCurvePath_11da7e0@@P6A_NPEAXAEBUNiPoint3@@2AEAU2@AEAM4@Z3M43@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_0_f2.cpp:27
// Adapted bodies: Function11da7e0, from src/f4staging/f4blk_1424a0000_0_f2.cpp (0x1424a0c20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11da7e0.h"

// Searches the path from a starting parameter for the best parameter and point that the test accepts.
void Function11da7e0(const CurvePath_11da7e0* path, CurveTest_11da7e0 test, NiPoint3& query, float start, float& parameter,
                     NiPoint3& point)
{
    std::uint32_t count = path->count;
    std::uint32_t initial = static_cast<std::uint32_t>(start);
    if (initial + 1 < count) {
        std::uint32_t key = initial;
        float local = start - static_cast<float>(key);
        float bestParameter = 0.0f;
        NiPoint3 bestPoint = g_unsetPoint20ced88;
        float bestDistance = FLT_MAX;
        bool searching = true;
        for (; key + 1 < count && searching; ++key) {
            HermiteSegment_11da7e0 segment;
            const CurveKnot_11da7e0& a = path->knots[key];
            const CurveKnot_11da7e0& b = path->knots[key + 1];
            Function190410(segment, a.position, a.tangent, b.position, b.tangent);
            NiPoint3 hit(0.0f, 0.0f, 0.0f);
            float fraction = 0.0f;
            float distance = 0.0f;
            Function11daaf0(&segment, test, &query, local, kSearchSteps_11da7e0, fraction, hit, distance);
            if (distance <= bestDistance) {
                bestDistance = distance;
                bestParameter = static_cast<float>(key) + fraction;
                if (bestParameter > static_cast<float>(count - 1)) {
                    bestParameter = static_cast<float>(count - 1);
                } else if (bestParameter < 0.0f) {
                    bestParameter = 0.0f;
                }
                bestPoint = hit;
                searching = distance >= kStopDistance_11da7e0;
            }
            local = 0.0f;
        }
        parameter = bestParameter;
        point = bestPoint;
    } else if (count) {
        parameter = static_cast<float>(count - 1);
        point = path->knots[count - 1].position;
    } else {
        parameter = 0.0f;
        point = query;
    }
}
