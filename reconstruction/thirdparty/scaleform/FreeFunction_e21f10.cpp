// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe21f10 AddShapePathse21f10
// CI hash: 0xe21f10 ?AddShapePathse21f10@@YAXPEBVShapeDatae21f10@@PEAVPathSinke21f10@@M@Z
// Adapted bodies: none.
#include "FreeFunction_e21f10.h"

// reader: GUESS(low)
// Sends all paths of a shape to a sink, after the sink was reset and got the tolerance and one flag of the shape.
void AddShapePathse21f10(const ShapeDatae21f10* a_shape, PathSinke21f10* a_sink, float a_tolerance)
{
    a_sink->Reset();
    a_sink->SetTolerance(a_tolerance);
    a_sink->unk68 = (a_shape->flags & ShapeDatae21f10::kSinkFlag) != 0;

    PathReadere21f10 reader(a_shape);
    while (reader.HasPath()) {
        reader.AddNextPath(a_sink);
    }
}
