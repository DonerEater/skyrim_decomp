// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiOBBLeaf_f42c60::FaceFaceCollision, NiOBBLeaf_f42c60, NiOBBNode_f42c60, NiOBBox_f42c60, FaceFaceCollision, FindIntersection, ComputeNormal, CollisionCallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiPoint3_f42c60, Intersect_f42c60, g_defaultPointX_f42c60, g_defaultPointY_f42c60, g_defaultPointZ_f42c60, x, y, z, root0, root1, object0, object1, time, point, normal0, normal1, triangle0, triangle1, unknown00, center, axes, extents, box, worldVertex, a_point, a_normal, a_intersect, a_leaf, a_leaf0, a_leaf1, a_time, a_root0, a_root1, a_object0, a_object1, a_collision, intersect: GUESS(low); the test of two triangles at the bottom of two box trees
// unknown3C: GUESS(low); the rest of the box, not read here
#pragma once

#include <cstdint>

class NiAVObject;

extern float g_defaultPointX_f42c60;  // data: 0x331c458
extern float g_defaultPointY_f42c60;  // data: 0x331c45c
extern float g_defaultPointZ_f42c60;  // data: 0x331c460

struct NiPoint3_f42c60 {
    NiPoint3_f42c60() : x(g_defaultPointX_f42c60), y(g_defaultPointY_f42c60), z(g_defaultPointZ_f42c60) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What a collision callback is told about one contact.
struct Intersect_f42c60 {
    Intersect_f42c60() : time(0.0f), triangle0(nullptr), triangle1(nullptr) {}

    NiAVObject* root0;                  // 00
    NiAVObject* root1;                  // 08
    NiAVObject* object0;                // 10
    NiAVObject* object1;                // 18
    float time;                         // 20
    NiPoint3_f42c60 point;              // 24
    NiPoint3_f42c60 normal0;            // 30
    NiPoint3_f42c60 normal1;            // 3C
    const NiPoint3_f42c60** triangle0;  // 48
    const NiPoint3_f42c60** triangle1;  // 50
};

// An oriented box; only its size is known here.
class NiOBBox_f42c60 {
public:
    void ComputeNormal(const NiPoint3_f42c60& a_point, NiPoint3_f42c60& a_normal) const;  // callee at 0xf4e330

    float center[3];             // 00
    float axes[9];               // 0C
    float extents[3];            // 30
    std::uint32_t unknown3C[23];  // 3C
};

// One box of the tree.
class NiOBBNode_f42c60 {
public:
    int CollisionCallback(Intersect_f42c60& a_intersect);  // callee at 0xf40580

    std::uint64_t unknown00;  // 00
    NiOBBox_f42c60 box;       // 08
};

// A box around one triangle.
class NiOBBLeaf_f42c60 : public NiOBBNode_f42c60 {
public:
    int FaceFaceCollision(NiOBBLeaf_f42c60* a_leaf, NiAVObject* a_root0, NiAVObject* a_root1, NiAVObject* a_object0, NiAVObject* a_object1,
                          bool& a_collision);  // compared: 0xf42c60
    static int FindIntersection(NiOBBLeaf_f42c60* a_leaf0, NiOBBLeaf_f42c60* a_leaf1, float& a_time, NiPoint3_f42c60& a_point);  // callee at 0xf42980

    const NiPoint3_f42c60* worldVertex[3];  // A0
};
