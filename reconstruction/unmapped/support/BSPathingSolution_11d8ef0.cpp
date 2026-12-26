// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d8ef0 BSPathingSolution_11d8ef0::FindTangentAndAccelerationOnPath
// CI hash: 0x11d8ef0 ?FindTangentAndAccelerationOnPath@BSPathingSolution_11d8ef0@@QEBA_NMAEAUNiPoint3_11d8ef0@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_e_o2.cpp:37
// Adapted bodies: BSPathingSolution_11d8ef0::FindTangentAndAccelerationOnPath, from src/f4staging/f4blk_142490000_e_o2.cpp (0x14249e220) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSPathingSolution_11d8ef0.h"

// Evaluates tangent and acceleration on the spline segment that holds a path parameter; returns false past the last segment.
bool BSPathingSolution_11d8ef0::FindTangentAndAccelerationOnPath(float afCurrentParameter, NiPoint3_11d8ef0& arReturnTangent,
                                                                 NiPoint3_11d8ef0& arReturnAcceleration) const
{
    int iNode = (int)afCurrentParameter;
    if (iNode < (int)CurrentPathingNodes.size - 1) {
        BSPathingSpline_11d8ef0 spline;
        const BSPathingNode_11d8ef0& kNode = CurrentPathingNodes[iNode];
        const BSPathingNode_11d8ef0& kNext = CurrentPathingNodes[iNode + 1];
        spline.SetKeys(kNode.Location, kNode.Tangent, kNext.Location, kNext.Tangent);
        spline.FindTangentAndAccelerationOnSpline(afCurrentParameter - (float)iNode, arReturnTangent, arReturnAcceleration);
        return true;
    }
    return false;
}
