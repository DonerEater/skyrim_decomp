// Source exposure: mixed (the pinned image listing; community headers; the sibling decompilations and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee2920 NiNode::UpdateWorldBound
// Adapted bodies: none
#include "NiNode_ee2920.h"

// Makes the bound of the node enclose the bounds of all its children, unless the bound is fixed.
void NiNode::UpdateWorldBound()
{
    if (HasFixedBound(*this)) {
        return;
    }
    const std::uint32_t count = children._freeIdx;
    worldBound.radiusBits = kNoBound;
    std::uint32_t i = 0;
    for (; i < count; ++i) {
        const NiAVObject* const child = children._data[i];
        if (child && child->worldBound.radiusBits != kNoBound) {
            worldBound.SetCenterAndRadius(child->worldBound.GetCenter(), child->worldBound.GetRadius());
            ++i;
            break;
        }
    }
    for (; i < count; ++i) {
        const NiAVObject* const child = children._data[i];
        if (child && child->worldBound.radiusBits != kNoBound) {
            worldBound.Merge(&child->worldBound);
        }
    }
}
