// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCollisionFilter, bhkShape, materialID, kCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial, kCharController is an enumerator of its COL_LAYER
// Function107c870, g_material33376c8, kLayerMask, kBodyPartMask, MarkMaterial, a_info, a_infoA, a_infoB: GUESS(low)
#pragma once

#include "hkpCollisionFilterList_b3fda0.h"

// Partial declarations for this unit: other units of these classes still keep their own.

// The game's wrapper of a Havok shape, reached through the shape's user data.
class bhkShape
{
public:
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t materialID;  // 20
};

extern std::uint32_t g_material33376c8;

// Decides by the layers and groups in the filter information of the two bodies.
class bhkCollisionFilter : public hkpCollisionFilter
{
public:
    static constexpr std::uint32_t kLayerMask = 0x7F;
    static constexpr std::uint32_t kBodyPartMask = 0x1F00;
    static constexpr std::uint32_t kCharController = 30;

    hkBool IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                              const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB,
                              hkpShapeKey a_keyA, hkpShapeKey a_keyB) const override;

    bool Function107c870(std::uint32_t a_infoA, std::uint32_t a_infoB) const;
};
