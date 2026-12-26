// Source exposure: mixed (community headers; the pinned image listing; gamebryo/nimain/NiNode_ee1330.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 1841 of this repository by TaylorTurnerIT (commit 18b6a0c5b5, closed unmerged; submitted under CC0-1.0) and finished here.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee2680 NiNode::UpdateSelectedDownwardPass
// CI hash: 0xee2680 ?UpdateSelectedDownwardPass@NiNode@@UEAAXAEAVNiUpdateData@@I@Z
// Adapted bodies: the body of NiNode::UpdateSelectedDownwardPass is taken over from pull request 1841 and finished; no sibling or community source has a part in the body. Its name is that of the community header, as the label in NiNode_ee2680.h says. The helpers it calls are those of NiNode_ee1330.h, which names their sources.

#include "NiNode_ee2680.h"

// Updates the controllers and, unless transforms are switched off, the world transform, then every child that asks for
// the selective or the rigid pass, and grows the world bound over the children's bounds.
void NiNode::UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    bool oldUpdateValue = a_data.GetFlag(1);
    a_data.SetFlag(1, TestBit(flags, 3));
    UpdateObjectControllers(a_data);
    a_data.SetFlag(1, oldUpdateValue);

    bool doTransforms = !a_data.GetFlag(2);
    if (TestBit(flags, 2) && doTransforms) {
        UpdateWorldData(&a_data);
    }

    if (FlagByte() & 1) {
        a_arg2 |= 1;
    }

    // Two loops over the children: unless flag 13 is set, the first stops after the first child whose bound counts,
    // which the node takes over as it is; the second goes on from there and merges the later bounds into it.
    std::uint32_t count = children.GetSize();
    std::uint32_t i = 0;
    if (!TestBit(flags, 13)) {
        if (doTransforms) {
            worldBound.radiusBits = 0;
        }
        for (; i < count; ++i) {
            NiAVObject* child = children.GetAt(i);
            if (child) {
                if (TestBit(child->flags, 1)) {
                    if (TestBit(child->flags, 4)) {
                        child->UpdateRigidDownwardPass(a_data, a_arg2);
                    } else {
                        child->UpdateSelectedDownwardPass(a_data, a_arg2);
                    }
                }
                if (child->worldBound.radiusBits != 0 && doTransforms) {
                    worldBound.SetCenterAndRadius(child->worldBound.center, child->worldBound.radius);
                    ++i;
                    break;
                }
            }
        }
    }

    for (; i < count; ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            if (TestBit(child->flags, 1)) {
                if (TestBit(child->flags, 4)) {
                    child->UpdateRigidDownwardPass(a_data, a_arg2);
                } else {
                    child->UpdateSelectedDownwardPass(a_data, a_arg2);
                }
            }
            if (!TestBit(flags, 13) && child->worldBound.radiusBits != 0) {
                worldBound.Merge(&child->worldBound);
            }
        }
    }
}
