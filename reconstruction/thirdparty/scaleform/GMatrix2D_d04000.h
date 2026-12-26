// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMatrix2D, GMatrix2D::data, GPoint, GPoint::x, GPoint::y, GPointF: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMatrix2D::Functiond04000, a_result, a_vector: GUESS(low); the class is a guess from the two rows of three floats, no caller was found
#pragma once

#include <cstddef>

// A point with two coordinates.
template <class T>
class GPoint
{
public:
    T x;  // 00
    T y;  // 04
};

using GPointF = GPoint<float>;
static_assert(sizeof(GPointF) == 0x8, "GPointF size");

// The merged GMatrix2D.h has the same layout but does not declare this function.
class GMatrix2D
{
public:
    // Applies the two by two part of the matrix to a point.
    void Functiond04000(GPointF* a_result, const GPointF& a_vector) const;  // compared: 0xd04000

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");
