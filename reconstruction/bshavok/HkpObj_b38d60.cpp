// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb38d60 HkpObj_b38d60::CheckTriangleEdges
// Adapted bodies: none
#include "HkpObj_b38d60.h"

// Checks whether all three triangle edges pass the welding query while suppressing error id 0xfe98751e.
Bool_b38d60 HkpObj_b38d60::CheckTriangleEdges(std::uint32_t shapeKey, const Shape_b38d60* shape)
{
    ShapeBuffer_b38d60 shapeBuffer;
    const ChildShape_b38d60* childShape = shape->GetContainer()->GetChildShape(shapeKey, &shapeBuffer);

    const Bool_b38d60 wasEnabled = g_errorHandler_b38d60->IsEnabled(0xfe98751eu);
    if (wasEnabled.val != 0) {
        g_errorHandler_b38d60->SetEnabled(0xfe98751eu, false);
    }

    Bool_b38d60 result(true);
    std::uint16_t edgeInfo = 0;
    for (std::int32_t edge = 0; edge < 3; ++edge) {
        if (CheckEdgeWelding_b38d60(shape, childShape, shapeKey, edge, 0, &edgeInfo) == 1) {
            result.val = 0;
            break;
        }
    }

    if (wasEnabled.val != 0) {
        g_errorHandler_b38d60->SetEnabled(0xfe98751eu, true);
    }
    return result;
}
