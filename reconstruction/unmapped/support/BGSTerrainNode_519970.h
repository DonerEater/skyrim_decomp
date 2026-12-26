// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSTerrainNode_519970::CheckNodeIntersectsViewFrustum2D.
// cellCount, side, corners, view: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BGSTerrainNode_519970::CheckNodeIntersectsViewFrustum2D, CheckBoxOnPositiveSideOfLine, pManager, uiNodeState, sBaseCellX, sBaseCellY, x, y, viewFrustumCorners: GUESS(low); as in the adapted body, in a class named here or with an address added here
// BGSTerrainNode_519970: STANDIN GUESS(low); partial view of BGSTerrainNode (skyrim_shared/world/BGSTerrainNode.h): what the code uses
// NiPoint2_519970: STANDIN GUESS(low); partial view of NiPoint2 (bsshader/BSShaderProperty.h): what the code uses
// BGSTerrainManager_519970: STANDIN GUESS(low); partial view of BGSTerrainManager (skyrim_shared/world/BGSTerrainManager.h): what the code uses
// unk00, unk08, unk44: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// Partial view of NiPoint2: x and y.
struct NiPoint2_519970
{
    // Initialise the point from its two coordinates.
    NiPoint2_519970(float x, float y) : x(x), y(y)
    {}

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2_519970) == 0x8, "NiPoint2_519970 size");

// Partial view of BGSTerrainManager: viewFrustumCorners; the unknown members only keep the places.
struct BGSTerrainManager_519970
{
    std::uint64_t   unk00[7];               // 00
    NiPoint2_519970 viewFrustumCorners[4];  // 38
};

// Partial view of BGSTerrainNode: pManager, uiNodeState, sBaseCellX and sBaseCellY; the unknown members only keep the places.
struct BGSTerrainNode_519970
{
    bool CheckNodeIntersectsViewFrustum2D();
    bool CheckBoxOnPositiveSideOfLine(const NiPoint2_519970&, const NiPoint2_519970&, const NiPoint2_519970* const);  // callee at 0x51a070

    BGSTerrainManager_519970* pManager;     // 00
    std::uint64_t             unk08[7];     // 08
    std::uint32_t             uiNodeState;  // 40
    std::uint32_t             unk44;        // 44
    std::int16_t              sBaseCellX;   // 48
    std::int16_t              sBaseCellY;   // 4A
};
