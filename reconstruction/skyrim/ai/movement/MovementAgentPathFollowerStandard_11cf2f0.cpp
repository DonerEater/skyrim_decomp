// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited sibling, with offsets, slots, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f2.cpp:197
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11cf2f0 MovementAgentPathFollowerStandard::IterateOverNextNodes
// Adapted bodies: MovementAgentPathFollowerStandard::IterateOverNextNodes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f2.cpp:197 (CC0-1.0)
#include "MovementAgentPathFollowerStandard_11cf2f0.h"

#include <cmath>

// Shows the visitor every node still ahead, with its number and how far along the path it is, until the visitor stops.
bool MovementAgentPathFollowerStandard::IterateOverNextNodes(INodeVisitor& arVisitor) const
{
    const bool result = HasValidPath();
    if (result) {
        float         parameter = currentParameter;
        std::uint32_t index = static_cast<std::uint32_t>(std::ceil(parameter));
        float         distance = 0.0f;
        bool          keepGoing = true;
        while (keepGoing && index < ArraySize(path->currentPathingNodes)) {
            const BSPathingNode& node = ArrayItem(path->currentPathingNodes, index);
            const float          nodeParameter = static_cast<float>(index);
            distance += path->ComputeDistanceBetweenParameters(parameter, nodeParameter);
            parameter = nodeParameter;
            ++index;
            keepGoing = arVisitor(&node, nodeParameter, distance) != 0;
        }
    }
    return result;
}
