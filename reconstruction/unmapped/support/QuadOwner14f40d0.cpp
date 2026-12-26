// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and other sibling game-code names through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: follows the merged InitLensFlare152f520, whose steps come from the cited sibling body; the constants come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_9_f4.cpp:99
// 0x14f40d0 QuadOwner14f40d0::InitQuad
// CI hash: 0x14f40d0 ?InitQuad@QuadOwner14f40d0@@QEAAXXZ
// Adapted bodies: QuadOwner14f40d0::InitQuad follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) by way of the merged InitLensFlare152f520.
#include "QuadOwner14f40d0.h"

namespace
{
// The allocation context of the quad.
constexpr std::uint32_t kQuadContext = 0x21;
}

// Builds a quad that covers the whole screen, from -1 to 1 along both axes, out of two triangles.
void QuadOwner14f40d0::InitQuad()
{
    AutoMemContext context(kQuadContext);

    QuadPoint152f520 points[4] = {
        { -1.0f, 1.0f, 0.0f },
        { -1.0f, -1.0f, 0.0f },
        { 1.0f, -1.0f, 0.0f },
        { 1.0f, 1.0f, 0.0f },
    };
    QuadTexCoord152f520 texCoords[4] = {
        { 0.0f, 0.0f },
        { 0.0f, 1.0f },
        { 1.0f, 1.0f },
        { 1.0f, 0.0f },
    };
    std::uint16_t indices[6] = { 0, 1, 2, 0, 2, 3 };
    quad = CreateTriShape(2, indices, 4, points, texCoords, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr,
        nullptr, nullptr);
}
