// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function1248320.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1248320 Function1248320
// CI hash: 0x1248320 ?Function1248320@@YAXPEAUShape_1248320@@PEAVStream_1248320@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_3_o2.cpp:424
// Adapted bodies: Function1248320, from src/f4staging/f4blk_142560000_3_o2.cpp (0x1425638f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1248320.h"

// Writes six floats of the shape to the stream, then the point count, each point's x, y and z, and last unkA0.
void Function1248320(Shape_1248320* shape, Stream_1248320* stream)
{
    stream->Unk_01(shape->unk00);
    stream->Unk_01(shape->unk04);
    stream->Unk_01(shape->unk08);
    stream->Unk_01(shape->unk0C);
    stream->Unk_01(shape->unk10);
    stream->Unk_01(shape->unk14);
    stream->Unk_04(shape->count);
    for (std::uint32_t i = 0; i < shape->count; ++i) {
        Object_1248320* points = shape->inlinePoints;
        if (shape->capacity >= 0) {
            points = shape->points;
        }
        stream->Unk_01(points[i].x);
        stream->Unk_01(points[i].y);
        stream->Unk_01(points[i].z);
    }
    stream->Unk_04(shape->unkA0);
}
