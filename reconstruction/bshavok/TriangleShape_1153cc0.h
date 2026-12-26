// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TriangleShape_1153cc0::GetBoundingBox, TriangleShape_1153cc0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// IConvexShape_1153cc0, GetBoundingBox, hkVector4f_1153cc0, hkAabb_1153cc0, Vertex_1153cc0, Triangle_1153cc0, CalcAabb_1153cc0, a_points, a_count, a_box, unknown00, position, v0, v1, v2, triangle, minimum, maximum, Slot00, Slot01, Slot02: GUESS(low); one triangle seen as a convex shape
#pragma once

#include <cstdint>
#include <xmmintrin.h>

struct hkVector4f_1153cc0 {
    __m128 value;
};

struct hkAabb_1153cc0 {
    hkVector4f_1153cc0 minimum;  // 00
    hkVector4f_1153cc0 maximum;  // 10
};

void CalcAabb_1153cc0(const hkVector4f_1153cc0* a_points, int a_count, hkAabb_1153cc0& a_box);  // callee at 0xaa7bb0

struct Vertex_1153cc0 {
    std::uint8_t unknown00[0x20];  // 00
    hkVector4f_1153cc0 position;   // 20
};

struct Triangle_1153cc0 {
    std::uint64_t unknown00[2];  // 00
    Vertex_1153cc0* v0;          // 10
    Vertex_1153cc0* v1;          // 18
    Vertex_1153cc0* v2;          // 20
};

// Partial view of the convex shape interface: the slots up to the bounding box. No data members: partial view of the interface.
class IConvexShape_1153cc0 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual hkAabb_1153cc0 GetBoundingBox() const = 0;
};

// Presents one triangle as a convex shape.
class TriangleShape_1153cc0 : public IConvexShape_1153cc0 {
public:
    hkAabb_1153cc0 GetBoundingBox() const override;  // compared: 0x1153cc0

    Triangle_1153cc0* triangle;  // 08
};
