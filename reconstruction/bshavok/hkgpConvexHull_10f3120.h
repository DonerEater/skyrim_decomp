// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkgpConvexHull_10f3120::ClipLine, hkgpConvexHull_10f3120, hkgpConvexHullImpl_10f3120: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ClipLine, hkBool_10f3120, hkVector4f_10f3120, a_start, a_end, a_startT, a_endT, a_epsilon, impl, value, unknown08, x, y, z, w: GUESS(low); the hull forwards to its implementation
#pragma once

struct hkVector4f_10f3120 {
    float x, y, z, w;
};

// A boolean returned as a one byte class.
class hkBool_10f3120 {
public:
    hkBool_10f3120(bool a_value) : value(a_value) {}

    char value;  // 00
};

// Partial view of the hull implementation: line clipping only. No data members: partial view of the implementation.
class hkgpConvexHullImpl_10f3120 {
public:
    bool ClipLine(const hkVector4f_10f3120& a_start, const hkVector4f_10f3120& a_end, float& a_startT, float& a_endT, float a_epsilon) const;  // callee at 0x10fb930
};

// Partial view of hkgpConvexHull: line clipping only.
class hkgpConvexHull_10f3120 {
public:
    virtual ~hkgpConvexHull_10f3120();

    hkBool_10f3120 ClipLine(const hkVector4f_10f3120& a_start, const hkVector4f_10f3120& a_end, float& a_startT, float& a_endT, float a_epsilon) const;  // compared: 0x10f3120

    int unknown08[2];                  // 08
    hkgpConvexHullImpl_10f3120* impl;  // 18
};
