// Source exposure: mixed (the pinned image listing; through FreeFunction_c4e150.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc4de70 SampleRotationTrack
// CI hash: 0xc4de70 ?SampleRotationTrack@@YAXAEAPEBEEMMEHPEAUhkVector4@@@Z
// Adapted bodies: none
// SampleRotationTrack, ReadKnots, EvaluateSpline, SplineEvaluator, g_splineEvaluators, g_identityRotation, a_data, a_time, a_frame, a_position, a_mask, a_format, a_rotation, a_lastPoint, a_degree, a_knots, a_span, a_points, a_result, lastPoint, degree, knots, points, span: GUESS(low); named for what the body does
// g_alignments1a15d80, g_sizes1a15d98, g_unpackers20c8560, ReadPackedPointsc4e150, hkVector4: from unmapped/support/FreeFunction_c4e150.h, labelled there

#include "FreeFunction_c4de70.h"

#include <xmmintrin.h>

// Reads the control points of the span and computes the point of the spline.
static inline void EvaluateSpline(const std::uint8_t*& a_data, std::int32_t a_format, std::int32_t a_lastPoint, std::int32_t a_degree, std::int32_t a_span,
    float a_position, const float* a_knots, hkVector4* a_points, hkVector4* a_result)
{
    ReadPackedPointsc4e150(a_data, a_format, a_lastPoint, a_degree, a_span, a_points);
    g_splineEvaluators[a_degree](a_position, a_degree, a_knots, a_points, a_result);
}

// A spline of degree three needs at most six knots and four control points at a time.
void SampleRotationTrack(const std::uint8_t*& a_data, std::uint8_t a_time, float a_frame, float a_position, std::uint8_t a_mask, std::int32_t a_format, hkVector4* a_rotation)
{
    if (a_mask & 0xF0) {
        std::int32_t       lastPoint;
        std::int32_t       degree;
        float              knots[6];
        hkVector4          points[4];
        const std::int32_t span = ReadKnots(a_data, lastPoint, degree, a_time, a_frame, knots);
        EvaluateSpline(a_data, a_format, lastPoint, degree, span, a_position, knots, points, a_rotation);
    } else if (a_mask & 0x0F) {
        a_data = reinterpret_cast<const std::uint8_t*>((reinterpret_cast<std::intptr_t>(a_data) + (g_alignments1a15d80[a_format] - 1)) &
                                                       ~(g_alignments1a15d80[a_format] - 1));
        g_unpackers20c8560[a_format](a_data, a_rotation);
        a_data += g_sizes1a15d98[a_format];
    } else {
        // The vector is copied as one register.
        _mm_store_ps(a_rotation->quad, _mm_load_ps(g_identityRotation.quad));
    }
}
