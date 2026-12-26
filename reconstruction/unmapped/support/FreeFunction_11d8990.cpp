// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11d8990 Function11d8990
// Adapted bodies: none.
#include "FreeFunction_11d8990.h"

// Computes the detailed spline arc length from the start of the path up to the given node parameter.
float Function11d8990(const PathingSolution_11d8990* a_solution, float a_param)
{
    const std::uint32_t count = a_solution->nodeCount;
    if (count == 0) {
        return 0.0f;
    }

    if (a_param >= static_cast<float>(count - 1)) {
        return a_solution->ComputeDetailedLength();
    }

    float totalLength = 0.0f;
    const std::int32_t wholeSegments = static_cast<std::int32_t>(a_param);
    Spline_11d8990 spline;

    for (std::int32_t i = 0; i < wholeSegments; ++i) {
        const DetailedNode_11d8990& startNode = a_solution->GetDetailedNode(static_cast<std::uint32_t>(i));
        const DetailedNode_11d8990& endNode = a_solution->GetDetailedNode(static_cast<std::uint32_t>(i + 1));
        spline.InitSegment(
            &startNode.position,
            &startNode.tangent,
            &endNode.position,
            &endNode.tangent);
        totalLength += spline.ComputeArcLength(0.0f, 1.0f, 2);
    }

    const DetailedNode_11d8990& startNode = a_solution->GetDetailedNode(static_cast<std::uint32_t>(wholeSegments));
    const DetailedNode_11d8990& endNode = a_solution->GetDetailedNode(static_cast<std::uint32_t>(wholeSegments + 1));
    spline.InitSegment(
        &startNode.position,
        &startNode.tangent,
        &endNode.position,
        &endNode.tangent);
    return spline.ComputeArcLength(0.0f, a_param - static_cast<float>(wholeSegments), 2) + totalLength;
}
