// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1574930 Function1574930
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_1574930.h"

// Builds debug spheres for a_curve control points and intermediate samples on a_node, then updates the node.
void Function1574930(
    Curve_1574930* a_curve,
    Node_1574930** a_node,
    float          a_controlRadius,
    std::uint32_t  a_sampleCount,
    float          a_sampleRadius)
{
    ShapeBuilder_1574930 builder(*a_node);

    for (std::uint32_t i = 0; i < a_curve->pointCount; ++i) {
        const Color4_1574930 color = { 1.0f, 0.0f, 1.0f, 1.0f };
        const Vec3_1574930*  points = a_curve->points;
        builder.AddSphere(a_controlRadius, points[i], color, g_defaultOptions_20ced98, 3u);
    }

    for (std::uint32_t i = 1; i < a_sampleCount; ++i) {
        const Vec3_1574930   pos = a_curve->Eval_1574590(static_cast<float>(i) / static_cast<float>(a_sampleCount));
        const Color4_1574930 color = { 0.0f, 0.0f, 1.0f, 1.0f };
        builder.AddSphere(a_sampleRadius, pos, color, g_defaultOptions_20ced98, 3u);
    }

    builder.SetAll(true);

    UpdateData_1574930 updateData;
    updateData.time = 0.0f;
    updateData.flags = 0u;
    (*a_node)->Update_ee0930(updateData);
}
