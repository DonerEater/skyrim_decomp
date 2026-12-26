// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiBoundingVolume_f25b90::TestIntersect, NiBoundingVolume_f25b90, TestIntersect, Type: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiPoint3_f25b90, TestIntersectFunction_f25b90, g_testIntersectFunctions_f25b90, kTypeCount, LoadBinary, SaveBinary, x, y, z, a_time, a_volume0, a_velocity0, a_volume1, a_velocity1, test: GUESS(low); the table of intersection tests by the types of two volumes
#pragma once

struct NiPoint3_f25b90 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The base of the collision shapes. No data members: partial view of NiBoundingVolume.
// Partial view of NiBoundingVolume: the type query and the pair test.
class NiBoundingVolume_f25b90 {
public:
    static constexpr int kTypeCount = 6;  // the width of the test table

    virtual ~NiBoundingVolume_f25b90();  // 00
    virtual void LoadBinary();           // 01
    virtual void SaveBinary();           // 02
    virtual int Type() const;            // 03

    static bool TestIntersect(float a_time, const NiBoundingVolume_f25b90& a_volume0, const NiPoint3_f25b90& a_velocity0,
                              const NiBoundingVolume_f25b90& a_volume1, const NiPoint3_f25b90& a_velocity1);  // compared: 0xf25b90
};

using TestIntersectFunction_f25b90 = bool (*)(float, const NiBoundingVolume_f25b90&, const NiPoint3_f25b90&,
                                              const NiBoundingVolume_f25b90&, const NiPoint3_f25b90&);

extern TestIntersectFunction_f25b90* g_testIntersectFunctions_f25b90;  // data: 0x331dcd8
