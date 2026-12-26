// Source exposure: mixed (community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the clearing has the form of the merged bhkRigidBody::Unk_30 (reconstruction/bshavok/bhkRigidBody.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner105a3e0, Function105a3e0, unk00, constraints, a_index, i: GUESS(low) STANDIN; the owner has the layout of a bhkRigidBody
// bhkConstraintArray, bhkConstraint, RemoveFromCurrentWorld: from bshavok/bhkRigidBody.h, which labels them
// AutoMemContext: from bscore/AutoMemContext.h, which labels it
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"

class Owner105a3e0
{
public:
    void Function105a3e0();  // compared: 0x105a3e0

    std::uint8_t       unk00[0x28];  // 00
    bhkConstraintArray constraints;  // 28
};
static_assert(offsetof(Owner105a3e0, constraints) == 0x28, "constraints offset");
