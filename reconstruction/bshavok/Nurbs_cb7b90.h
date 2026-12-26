// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Nurbs_cb7b90::CurveDerivs, Point, CurveDerivs, FindSpan, DersBasisFuns: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Nurbs_cb7b90::CurvePoint, BasisFuns, N: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declarations adapted from the file named in Nurbs_cb7b90_cb3070.cpp
// ArrayView_cb7b90, Nurbs_cb7b90, Scaled_cb83b0, data, size, capacityAndFlags, x, y, z, w, other, s, pt, n, p, U, P, u, d, CK, i, ders, nders, k, j, span, nd: GUESS(low); derivatives of a spline curve
#pragma once

// Partial view of the engine's array: the elements come first.
template <class T>
struct ArrayView_cb7b90
{
    T&       operator[](int i) { return data[i]; }
    const T& operator[](int i) const { return data[i]; }

    T*  data;              // 00
    int size;              // 08
    int capacityAndFlags;  // 0C
};

class Nurbs_cb7b90
{
public:
    class Point
    {
    public:
        Point(float x, float y, float z, float w);  // callee at 0xcb1e40
        Point& operator=(const Point& other);       // callee at 0xcb1e70
        Point& operator+=(const Point& other);      // callee at 0xcb1e90

        float x;  // 00
        float y;  // 04
        float z;  // 08
        float w;  // 0C
    };

    // The point of the curve at u.
    static Point CurvePoint(int n, int p, const ArrayView_cb7b90<float>& U, const ArrayView_cb7b90<Point>& P,
                            float u);  // compared: 0xcb3070
    static void CurveDerivs(int n, int p, const ArrayView_cb7b90<float>& U, const ArrayView_cb7b90<Point>& P,
                            float u, int d, Point* const CK);

private:
    static int  FindSpan(int n, int p, float u, const ArrayView_cb7b90<float>& U);  // callee at 0xcb3230
    static void BasisFuns(int i, float u, int p, const ArrayView_cb7b90<float>& U, float* const N);  // callee at 0xcb42a0
    static void DersBasisFuns(int i, float u, int p, int n, const ArrayView_cb7b90<float>& U,
                              float (*const ders)[4]);  // callee at 0xcb48e0
};

Nurbs_cb7b90::Point Scaled_cb83b0(float s, const Nurbs_cb7b90::Point& pt);  // callee at 0xcb83b0
