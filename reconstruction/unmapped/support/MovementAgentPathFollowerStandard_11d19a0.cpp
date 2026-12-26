// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x11d19a0 MovementAgentPathFollowerStandard_11d19a0::ComputePointOnGoalRadiusParameter
// CI hash: 0x11d19a0 ?ComputePointOnGoalRadiusParameter@MovementAgentPathFollowerStandard_11d19a0@@QEBAMXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f2.cpp:129
// Adapted bodies: MovementAgentPathFollowerStandard_11d19a0::ComputePointOnGoalRadiusParameter, from src/f4staging/f4blk_142500000_a_f2.cpp (0x14250a4e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// kNodeFlag10_11d19a0: GUESS(low); name chosen here, it says the bit
#include "MovementAgentPathFollowerStandard_11d19a0.h"

namespace
{
    // The bit of a path node's flags that is tested here; its meaning is not known.
    constexpr std::uint8_t kNodeFlag10_11d19a0 = 0x10;
}

// Returns 0 without a path, a request or a positive goal radius. Otherwise returns the parameter the path search finds for the goal radius less 1;
// when the search fails, 0 if the first node is within that radius of the goal, else the last node's parameter.
float MovementAgentPathFollowerStandard_11d19a0::ComputePointOnGoalRadiusParameter() const
{
    float fpointOnRadiusParameter = 0.0f;
    if (spPath && spRequest) {
        float flastParameter = (float)(spPath->GetNumNodes() - 1);
        float fdistFromLastNodeToPointOnRadius = 10.0f;
        NiPoint3 goalLocation = { 0.0f, 0.0f, 0.0f };
        if (GetGoalLocation(goalLocation, fdistFromLastNodeToPointOnRadius) && fdistFromLastNodeToPointOnRadius > 0.0f) {
            NiPoint3 ignorePoint3 = { g_pointOrigin331c458.x, g_pointOrigin331c458.y, g_pointOrigin331c458.z };
            fdistFromLastNodeToPointOnRadius -= 1.0f;
            float fhalfHeight = 0.0f;
            if (!(spPath->GetLastNode()->ucFlags & kNodeFlag10_11d19a0)) {
                fhalfHeight = spRequest->fGoalHalfHeight;
            }
            if (!spPath->FindPointOnPathOnCylinder(goalLocation, fdistFromLastNodeToPointOnRadius, fhalfHeight, flastParameter, false, fpointOnRadiusParameter,
                                                   ignorePoint3, 1.0f)) {
                if (BSNavmeshMath_11d19a0::SqrLengthFromVerticalSegment(spPath->GetFirstNode()->Location, goalLocation, fhalfHeight) <
                    fdistFromLastNodeToPointOnRadius * fdistFromLastNodeToPointOnRadius) {
                    fpointOnRadiusParameter = 0.0f;
                } else {
                    fpointOnRadiusParameter = flastParameter;
                }
            }
        }
    }
    return fpointOnRadiusParameter;
}
