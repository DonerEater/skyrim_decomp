// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function1248320.
// shape, stream, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Function1248320, capacity, count, x, y, z, points, inlinePoints, value: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// Shape_1248320, Stream_1248320, Object_1248320: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// unk00, unk04, unk08, unk0C, unk10, unk14, unk9C, unkA0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of Object: x, y and z.
struct Object_1248320
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Object_1248320) == 0xC, "Object_1248320 size");

// What the code uses of Shape: capacity, points, count and others; the unknown members only keep the places.
struct Shape_1248320
{
    float         unk00;      // 00
    float         unk04;      // 04
    float         unk08;      // 08
    float         unk0C;      // 0C
    float         unk10;      // 10
    float         unk14;      // 14
    std::int32_t  capacity;   // 18; negative while the points are stored inline
    union
    {
        Object_1248320* points;  // 20
        Object_1248320 inlinePoints[10];  // 20
    };
    std::uint32_t count;      // 98
    std::uint32_t unk9C;      // 9C
    std::uint32_t unkA0;      // A0
};

// What the code uses of Stream: its table up to the last slot that is called.
class Stream_1248320
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01(float value);  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04(std::uint32_t value);  // 04
};

// Writes six floats of the shape to the stream, then the point count, each point's x, y and z, and last unkA0.
void Function1248320(Shape_1248320* shape, Stream_1248320* stream);
