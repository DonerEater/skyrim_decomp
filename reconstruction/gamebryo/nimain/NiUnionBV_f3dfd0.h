// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiUnionBV_f3dfd0::UnionUnionFindIntersect, NiUnionBV_f3dfd0, UnionUnionFindIntersect, NiBoundingVolume_f3dfd0, FindIntersect, NiBVArray_f3dfd0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiPoint3_f3dfd0, x, y, z, base, maxSize, size, growBy, volumes, whichObjectIntersect, a_time, a_volume0, a_velocity0, a_volume1, a_velocity1, a_intersectTime, a_intersectPoint, a_calcNormals, a_normal0, a_normal1, union0, union1, part0, part1, i, j: GUESS(low); two unions of volumes tested part by part
#pragma once

struct NiPoint3_f3dfd0 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The base of the collision shapes. No data members: partial view of NiBoundingVolume.
// Partial view of NiBoundingVolume: the general pair test.
class NiBoundingVolume_f3dfd0 {
public:
    virtual ~NiBoundingVolume_f3dfd0();  // 00

    static bool FindIntersect(float a_time, const NiBoundingVolume_f3dfd0& a_volume0, const NiPoint3_f3dfd0& a_velocity0,
                              const NiBoundingVolume_f3dfd0& a_volume1, const NiPoint3_f3dfd0& a_velocity1, float& a_intersectTime,
                              NiPoint3_f3dfd0& a_intersectPoint, bool a_calcNormals, NiPoint3_f3dfd0& a_normal0,
                              NiPoint3_f3dfd0& a_normal1);  // callee at 0xf25c60
};

// A growing array of volumes.
class NiBVArray_f3dfd0 {
public:
    virtual ~NiBVArray_f3dfd0();  // 00

    NiBoundingVolume_f3dfd0** base;  // 08
    unsigned short maxSize;          // 10
    unsigned short size;             // 12
    unsigned short growBy;           // 14
};

// A volume made of several others.
class NiUnionBV_f3dfd0 : public NiBoundingVolume_f3dfd0 {
public:
    static bool UnionUnionFindIntersect(float a_time, NiBoundingVolume_f3dfd0& a_volume0, const NiPoint3_f3dfd0& a_velocity0,
                                        NiBoundingVolume_f3dfd0& a_volume1, const NiPoint3_f3dfd0& a_velocity1, float& a_intersectTime,
                                        NiPoint3_f3dfd0& a_intersectPoint, bool a_calcNormals, NiPoint3_f3dfd0& a_normal0,
                                        NiPoint3_f3dfd0& a_normal1);  // compared: 0xf3dfd0

    NiBVArray_f3dfd0 volumes;           // 08
    unsigned int whichObjectIntersect;  // 20
};
