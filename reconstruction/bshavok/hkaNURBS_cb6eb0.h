// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkaNURBS_cb6eb0::WithinTolerance, hkaNURBS_cb6eb0, WithinTolerance, ClosestPoint, CurvePoint, Point, Dist: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkBool_cb6eb0, hkArray_cb6eb0, value, data, size, capacityAndFlags, x, y, z, w, kMaximumIterations, kRefinementSteps, kFitTolerance, a_value, a_index, a_a, a_b, a_n, a_degree, a_knots, a_points, a_point, a_maximumIterations, a_refinementSteps, a_parameterTolerance, a_distanceTolerance, a_parameter, a_last, a_samples, a_tolerance, index, sample, parameter, fitted: GUESS(low); the check of a fitted curve against its samples
#pragma once

// A boolean returned as a one byte class.
class hkBool_cb6eb0 {
public:
    hkBool_cb6eb0(bool a_value) : value(a_value) {}

    char value;  // 00
};

template <class T>
class hkArray_cb6eb0 {
public:
    const T& operator[](int a_index) const { return data[a_index]; }

    T* data;               // 00
    int size;              // 08
    int capacityAndFlags;  // 0C
};

// A curve given by weighted control points and knots. No data members: partial view of hkaNURBS.
// Partial view of hkaNURBS: the check of a fit and what it calls.
class hkaNURBS_cb6eb0 {
public:
    static constexpr int kMaximumIterations = 100;
    static constexpr int kRefinementSteps = 10;
    static constexpr float kFitTolerance = 0.0001f;

    class Point {
    public:
        ~Point() {}
        static float Dist(const Point& a_a, const Point& a_b);  // callee at 0xcb2350

        float x;  // 00
        float y;  // 04
        float z;  // 08
        float w;  // 0C
    };

    static float ClosestPoint(int a_n, int a_degree, const hkArray_cb6eb0<float>& a_knots, const hkArray_cb6eb0<Point>& a_points,
                              const Point& a_point, int a_maximumIterations, int a_refinementSteps, float a_parameterTolerance,
                              float a_distanceTolerance);  // callee at 0xcb7f20
    static Point CurvePoint(int a_n, int a_degree, const hkArray_cb6eb0<float>& a_knots, const hkArray_cb6eb0<Point>& a_points,
                            float a_parameter);  // callee at 0xcb3070
    static hkBool_cb6eb0 WithinTolerance(int a_n, int a_degree, const hkArray_cb6eb0<Point>& a_points, const hkArray_cb6eb0<float>& a_knots,
                                         int a_last, const hkArray_cb6eb0<Point>& a_samples, float a_tolerance);  // compared: 0xcb6eb0
};
