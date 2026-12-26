// Source exposure: mixed (name and body shape from the sibling momusdigital/f4_decomp@ac7151ed; declarations of skyrim_shared/pathfinding/BSPathingSolution_11d7c10.h and skyrim_shared/pathfinding/BSPathingSpline_11b5420.h, labelled there; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_e_f2_mnipoint3copy.cpp:11
// 0x11d9670 BSPathingSolution::ComputeApproxLocationForDistance
// CI hash: 0x11d9670 ?ComputeApproxLocationForDistance@BSPathingSolution@@QEBAXMMAEAMAEAVNiPoint3@@@Z
// Adapted bodies: BSPathingSolution::ComputeApproxLocationForDistance follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingSolution_11d9670.h"

// Walks a distance along the path and gives the point reached and its place on the path; behind the end that is the
// last node. A place is a node number plus the part of the way to the next node.
void BSPathingSolution::ComputeApproxLocationForDistance(float a_currentParameter, float a_distance, float& a_newParameter, NiPoint3& a_point) const
{
    // BUG: a path without nodes is not caught. size - 1 wraps around to the largest number there, so this test fails and the
    // nodes at node and node + 1 are read outside the array; GetLastNode() gives null for such a path, which is not checked.
    if (a_currentParameter >= static_cast<float>(currentPathingNodes.size - 1)) {
        a_point = GetLastNode()->location.location;
        a_newParameter = static_cast<float>(currentPathingNodes.size - 1);
        return;
    }

    int                  node = static_cast<int>(a_currentParameter);
    unsigned int         nextNode = node + 1;
    const BSPathingNode* start = &GetNode(node);
    const BSPathingNode* end = &GetNode(nextNode);
    float                parameter = a_currentParameter - static_cast<float>(node);  // how far along the piece the walk starts

    BSPathingSpline spline;
    spline.SetKeys(start->location.location, start->tangent, end->location.location, end->tangent);
    float length = spline.ApproxLength(parameter, 1.0f, 2);

    // Whole pieces first.
    while (node < static_cast<int>(currentPathingNodes.size - 2) && length < a_distance) {
        a_distance -= length;
        ++nextNode;
        ++node;
        start = end;
        end = &GetNode(nextNode);
        spline.SetKeys(start->location.location, start->tangent, end->location.location, end->tangent);
        parameter = 0.0f;
        length = spline.ApproxLength(parameter, 1.0f, 2);
    }

    if (length > a_distance) {
        if (spline.FindPointOnSpline(parameter, a_distance, true, a_newParameter, a_point, 10.0f)) {
            a_newParameter = static_cast<float>(node) + a_newParameter;
        } else {
            a_point = end->location.location;
            a_newParameter = static_cast<float>(node + 1);
        }
    } else {
        a_point = GetLastNode()->location.location;
        a_newParameter = static_cast<float>(currentPathingNodes.size - 1);
    }
}
