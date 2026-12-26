// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nimain/NiNode_ee24d0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiPSysBoundUpdateModifier::Functionfa8580.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfa8580 NiPSysBoundUpdateModifier::Functionfa8580
// CI hash: 0xfa8580 ?Functionfa8580@NiPSysBoundUpdateModifier@@QEAAXMAEBUMeshParticleData_fa8580@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_b_f2.cpp:7
// Adapted bodies: NiPSysBoundUpdateModifier::Functionfa8580, from src/f4staging/f4blk_141c60000_b_f2.cpp (0x141c6be50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiPSysBoundUpdateModifier_fa8580.h"

// Grows a bound over some of the node's child bounds each call, stores it for the current step, clears or merges the other stored bounds and gives the node the result.
void NiPSysBoundUpdateModifier::Functionfa8580(float, const MeshParticleData_fa8580& data)
{
    const std::uint16_t active = data.active;
    NiNode* node = data.node;
    if (m_sUpdateSkip == -1) {
        FuncFa8f20(static_cast<std::uint16_t>(data.capacity / 20 + 1));
    }

    const int needed = active / 20 + 1;
    const int requested = MinInt(m_sUpdateSkip, needed);
    const int stride = MaxInt(requested, 1);

    NiBound bound;
    bound = node->children._data[0]->worldBound;
    for (std::uint16_t index = updateIndex; index < active; index += static_cast<std::uint16_t>(stride)) {
        bound.Merge(&node->children._data[index]->worldBound);
    }

    bounds[updateIndex].center = bound.center;
    bounds[updateIndex].radius = bound.radius;
    for (int index = stride; index < m_sUpdateSkip; ++index) {
        bounds[index].center = g_pointOrigin331c458;
        bounds[index].radius = 0.0f;
    }
    for (int index = 1; index < stride; ++index) {
        if (bounds[index].radius != 0.0f) {
            bound.Merge(&bounds[index]);
        }
    }

    float radius = bound.radius;
    if (radius == 0.0f) {
        radius = data.radii[0] * data.sizes[0];
    }
    node->worldBound.center = bound.center;
    node->worldBound.radius = radius;
    if (++updateIndex >= stride) {
        updateIndex = 0;
    }
}
