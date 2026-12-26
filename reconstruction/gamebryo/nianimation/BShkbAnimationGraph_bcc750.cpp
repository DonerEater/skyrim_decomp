// Source exposure: mixed (CommonLibSSE-NG declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcc750 BShkbAnimationGraph::Functionbcc750
// 0xbd35a0 BShkbAnimationGraph::Functionbd35a0
// Adapted bodies: none
#include "BShkbAnimationGraph_bcc750.h"

// Whether the character has an animation skeleton and the behavior graph is active.
bool BShkbAnimationGraph::Functionbcc750() const
{
    return characterInstance.setup && characterInstance.setup->animationSkeleton && behaviorGraph && behaviorGraph->isActive;
}

// Reads a graph variable as a point: the first three of its four floats.
bool BShkbAnimationGraph::Functionbd35a0(const BSFixedString& a_variableName, NiPoint3& a_value)
{
    hkVector4 value;
    const bool found = Functionbd55e0(a_variableName, value);
    if (found) {
        a_value.x = GetLane<0>(value);
        a_value.y = GetLane<1>(value);
        a_value.z = GetLane<2>(value);
    }
    return found;
}
