// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Clear1nTracksFilter: EXE_RTTI; a class of an unnamed namespace there
// filter, HasTree, a_body: GUESS(low)
#pragma once

#include "hkpCollisionFilterList_b3fda0.h"

// Keeps bodies with a tree shape out of the collisions another filter would allow.
class Clear1nTracksFilter : public hkpCollisionFilter
{
public:
    hkBool IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                              const hkpShapeContainer& a_shapeB, hkpShapeKey a_key) const override;
    hkBool IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                              const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB,
                              hkpShapeKey a_keyA, hkpShapeKey a_keyB) const override;

    const hkpCollisionFilter* filter;  // 48
};
static_assert(offsetof(Clear1nTracksFilter, filter) == 0x48, "Clear1nTracksFilter::filter offset");
