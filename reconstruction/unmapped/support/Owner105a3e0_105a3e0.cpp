// Source exposure: mixed (community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the clearing has the form of the merged bhkRigidBody::Unk_30 (reconstruction/bshavok/bhkRigidBody.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x105a3e0 Owner105a3e0::Function105a3e0
// CI hash: 0x105a3e0 ?Function105a3e0@Owner105a3e0@@QEAAXXZ
// Adapted bodies: none.
#include "Owner105a3e0_105a3e0.h"

#include "bscore/AutoMemContext.h"

// Takes every constraint out of its world and then lets go of all of them.
void Owner105a3e0::Function105a3e0()
{
    AutoMemContext context(0x33);
    for (std::uint32_t i = 0; i < constraints.size; ++i) {
        constraints[i]->RemoveFromCurrentWorld();
    }
    constraints.Clear();
}
